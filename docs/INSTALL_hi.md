# इंस्टॉल और टेस्ट गाइड
## APK बनाना
1. अपडेटेड फ़ाइलें GitHub रिपॉज़िटरी में डालें और commit करें।
2. Actions > Android APK सफल होने पर vipins-live-voice-apk डाउनलोड करके अनज़िप करें।
3. पुराना ऐप हो तो हटाएँ, फिर app-debug.apk इंस्टॉल करें।
## टेस्ट
1. Grenaro रिसीवर USB-C में, F&D का AUX फ़ोन के 3.5mm जैक में लगाएँ।
2. Devices टैब: "USB microphone: DETECTED" और सही Input/Output देखें।
3. स्पीकर धीमा रखें, MIC ON दबाएँ, अनुमति दें।
4. Live टैब में "USB mic confirmed by Android" देखें। रिसीवर वाले माइक पर बोलें और फ़ोन के माइक को थपथपाएँ: मीटर केवल बोलने पर ज़्यादा हिलना चाहिए।
5. हर preset और slider आज़माएँ। रिसीवर निकालने पर ऐप रुकना चाहिए।
6. कॉल आने पर ऑडियो रुकना चाहिए।
7. 30 मिनट चलाकर dropouts की संख्या लिखें।
## नोट
स्क्रीन ऑफ़/लॉक पर चलने के लिए (Poco): Settings > Apps > Vipin's Live Voice > Battery saver > No restrictions, और Autostart चालू करें। Recent apps से ऐप को swipe करके बंद न करें।
टेस्ट: MIC ON करके फ़ोन लॉक करें और 10 मिनट बोलें। Notification के STOP MIC से बंद करें।
Bluetooth: Devices टैब में खुद चुनें; आवाज़ में देरी होगी।

कराओके: पहले हमारे ऐप में MIC ON करें, Karaoke mode चालू करें, फिर YouTube खोलकर गाना चलाएँ। संगीत और आपकी आवाज़ दोनों एक ही स्पीकर से आएँगे। संगीत का volume फ़ोन के बटन से और आवाज़ का Output volume/Mic gain से संतुलित करें। रिकॉर्डिंग में सिर्फ़ आपकी आवाज़ आती है, YouTube का संगीत नहीं।
रिकॉर्डिंग: MIC ON करें, फिर RECORD VOICE दबाएँ। केवल रिकॉर्ड करना हो तो Mute speaker चालू करें। फ़ाइल Music/VipinLiveVoice में WAV के रूप में सेव होगी (लगभग 340 MB प्रति घंटा)। MIC बंद करने से पहले STOP RECORDING दबाएँ।

अन्य माइक/स्पीकर (Devices टैब में खुद चुनें): फ़ोन का माइक, 3.5mm headset माइक (TRRS), Bluetooth/BLE ईयरबड माइक, USB स्पीकर, Bluetooth और कार का स्पीकर। MIC ON के बाद Live स्क्रीन ऊपर बताएगी कि कौन-सा माइक और कौन-सा स्पीकर चल रहा है।
Bluetooth ईयरबड का माइक फ़ोन-कॉल गुणवत्ता का होता है और Android 12 या नए फ़ोन पर चलता है; देरी ज़्यादा होगी, इसलिए सीधे गाने के लिए केबल बेहतर है।

Bluetooth स्पीकर पर आवाज़ न आए: Devices टैब में TEST OUTPUT (beep) दबाएँ, और स्पीकर के अलावा बाकी Bluetooth उपकरण (ईयरबड आदि) बंद या disconnect करें। Android एक समय पर एक ही Bluetooth स्पीकर में संगीत भेजता है।
ROOM TEST (Live टैब): माइक को वहीं रखें जहाँ पढ़ाएँगे, चुप रहें। ऐप volume धीरे-धीरे बढ़ाकर सीटी वाली जगह खोजता है और सुरक्षित volume अपने आप सेट करता है।
