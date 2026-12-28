# VGA64 · Kur sustojome

[Programos struktūra ir failai](README.md) · [Pagrindinis ciklas](CControler%20011-004VaizMon001.asm#L30-L45) · [Vaizdo rutina](CControler%20011-004VaizMon001Pert.inc)

## Ką galima pamatuoti pirmiausia

2020 m. gegužės 1 d. išlikusi versija po inicializacijos nuolat perjungia RF0. TRISF = FEh, FSR1 = 028Ch (PORTF). PORTB.6 tikrinimas užkomentuotas. Į NeLaikas programa nenueina.

| Žodžio adresas | Komanda | Trukmė |
|---|---|---|
| 0117h | BCF INDF1,0 | 1 ciklas |
| 0118h | BSF INDF1,0 | 1 ciklas |
| 0119h | GOTO 0117h | 2 ciklai |

Jei RF0 valdo skaitmeninis prievadas, vieną ciklą išėjimas žemas, tris aukštas. Periodas lygus keturiems instrukcijų ciklams. Todėl **Fosc = 16 × f(RF0)**. Pavyzdžiui, 1 MHz rodytų 16 MHz, 2 MHz – 32 MHz, o 4 MHz – 64 MHz. Tai skaičiavimo pavyzdžiai. Faktinis dažnis neužfiksuotas. Vien iš komentarų jo nustatyti negalima.

## Kaip sumanyta vaizdo eilutė

| Prievadas | Paskirtis pagal Duom.inc |
|---|---|
| RC0–RC7 | SRAM adresas A0–A7 |
| RB0–RB7 | SRAM adresas A8–A15 |
| RA0–RA5 | A16–A18 vardai ir WE, OE, CE. Faktines adreso linijas tikrinti pagal plokštę |
| RE0–RE7 | Duomenys DB0–DB7 |
| RD0–RD4 | ClkEn, VidStr, Vert, Hori, Blank |

INTCON įrašomas 00h. Pertraukimo vektorius parengtas, tačiau GIE lieka išjungtas. Trys eilučių grupės kol kas patenka į tą pačią vietą 3805h. Programa paeiliui nustato ir išvalo RD1, didina PORTC ir kartoja ciklą iki nulio. EilNrL ir EilNrH skaičiuoja eilutes. Hori nustatomas, bet šioje rutinoje nenuimamas. Vert ir Blank seka dar nesudaryta.

**Laiko biudžetas.** Tarp gretimų VidStr impulsų įprastoje iteracijoje yra penki instrukcijų ciklai (1 + 1 + 1 + 2). Jei per impulsą įkeliami 8 pikseliai, o Fosc būtų 64 MHz, baitas tektų kas 312,5 ns. Aštuoni 16 MHz pikseliai trunka 500 ns. Vadinasi, tokiam režimui reikėtų suderinti strobą su poslinkio taktu. Tai hipotezė būsimam bandymui.

## Grįžimo prie plokštės tvarka

1. Surinkti originalą su MPASM 5.46 ir palyginti adresuotus žodžius su archyviniu HEX. Patikrinti, ar plokštės versija atitinka schemą.
2. Pamatuoti RF0 dažnį bei užpildą ir užrašyti osciliatoriaus konfigūraciją. Tai leis eilutę skaičiuoti realiais taktais.
3. Atskirai patikrinti SRAM duomenų kryptį, WE, OE ir CE. Išbandyti 55h ir AAh raštus. Išlikęs pagrindinis ciklas atminties netikrina.
4. Prieš įjungiant pertraukimus pasirinkti jų šaltinį, numatyti požymio išvalymą ir sutvarkyti grįžimą. Ties 380Ch esantis RETURN aplenkia RETFIE. Patikrinti, kokia banko būsena reikalinga kreipiantis į PORTC ir PORTD.
5. Vienos eilutės bandyme vienu metu stebėti VidStr, poslinkio taktą ir Hori. Tik tada užbaigti kadrą.

Šios pastabos paremtos išlikusiais failais. Jos neparodo, ką pavyko išbandyti su kitomis programos versijomis.
