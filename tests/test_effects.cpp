#include "../shared/effects.hpp"
#include <cstdio>
using namespace vlv;
int main() {
  int fails = 0;
  auto check = [&](bool ok, const char* n) { std::printf("%s %s\n", ok?"PASS":"FAIL", n); fails += !ok; };
  auto peak = [](Effects& e, float amp, int secs) { float m = 0;
    for (int i = 0; i < 48000*secs; ++i) { float y = e.run(amp*std::sin(2*kPi*2000*i/48000.0));
      if (i > 48000*secs - 4800) m = std::max(m, std::fabs(y)); } return m; };
  Effects a(48000); check(std::fabs(peak(a,.5f,1)-.5f) < .001f, "all off is transparent");
  Effects f(48000); f.fb = true; check(peak(f,.5f,2) < .15f, "steady howl tone is notched");
  Effects n(48000); n.nr = true; check(peak(n,.01f,3) < .006f, "steady noise is reduced");
  { Effects s(48000); s.fb = true; s.shiftOn = true; int cross = 0; float last = 0, m = 0;
    for (int i = 0; i < 48000*3; ++i) {
      float y = s.run(.001f*std::sin(2*kPi*1000*(i%48)/48000.f)); // too quiet to count as a howl
      if (i >= 48000) { cross += last < 0 && y >= 0; m = std::max(m, std::fabs(y)); } last = y; }
    check(std::abs(std::abs(cross/2.f - 1000) - 5) < 1, "frequency is shifted by 5 Hz");
    check(m > .0008f && m < .0012f, "shift keeps the level"); }
  { Effects h(48000); h.fb = true; peak(h, .5f, 2);
    Effects q0(48000); q0.fb = true; check(h.notches() > 0 && q0.notches() == 0, "howl notches are counted"); }
  { Effects r(48000); float tail = 0; r.run(1.f);
    for (int i = 0; i < 4000; ++i) tail += std::fabs(r.run(0.f));
    check(tail == 0.f, "reverb off adds nothing");
    Effects q(48000); q.reverb = .5f; q.run(1.f);
    for (int i = 0; i < 4000; ++i) tail += std::fabs(q.run(0.f));
    check(tail > .05f && std::isfinite(tail), "reverb adds a tail"); }
  { Effects s(48000); s.fb = true; float m = 0;  // no robotic shift: a quiet tone passes unchanged
    for (int i = 0; i < 48000; ++i) { float y = s.run(.001f*std::sin(2*kPi*1000*(i%48)/48000.f)); if (i > 40000) m = std::max(m, std::fabs(y)); }
    check(m > .00095f && m < .00105f, "voice unchanged when shift is off"); }
  for (int m = 1; m <= 4; ++m) { Effects v(48000); v.mode = m; float p = peak(v,.5f,1);
    check(std::isfinite(p) && p > .05f && p < 1.5f, "voice effect output is sane"); }
  return fails;
}
