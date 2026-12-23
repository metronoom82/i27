# S02.MSN  FSM: 4130 instructions, 95 actions, 12 machines
actions: null, behave, attack, sit, goto, follow, guard, evade, driveControl, camObjObj, camObjDir, camPosObj, camPosDir, camTransObj, camTransDir, do, set, inc, dec, rand, success, successAll, fail, failAll, reveal, playMovie, setId, setHeliHeight, setSkill, setAgg, setUserRadar, setSiren, setAvoid, whoAttacked, whoRammed, whoShot, nearestEnemy, nearestBlg, destroy, control, controlAll, startTimer, cb, teleport, teleportOffset, triggerGate, toggleAvoid, cbFrom, salvage, pushCam, popCam, setMaxAttackers, true, false, failAllObj, isEqual, isGreater, isLesser, isEqualId, timeLesser, timeGreater, test, isWithin, isWithinNav, isWithinSqNav, isWithinEnemy, isAttacked, isShot, isRammed, hpLesser, isDead, allBlgDead, allEnemyDead, ammoLesser, isArrived, isAtFollow, camIsArrived, controlDone, isLit, isCBEmpty, canSee, isAirborne, isKeypress, camF12, killCB, cbPrior, cbFromPrior, isGroovesFault, setLights, hide, startCar, race, setArtillery, setArtilleryRate, stopCB
machines (start, nargs): 2180/9, 2279/8, 2386/16, 2942/4, 2971/5, 3080/12, 3360/10, 3606/7, 3606/7, 3803/7, 3803/7, 3988/6
---- disassembled bytecode ----
    0: adjust 1
    1: jmp -> 2
    2: argpush_b -4
    3: argpush_b -5
    4: push 275
    5: argpush_s 2
    6: action isWithinSqNav
    7: drop
    8: jz -> 16
    9: push 0
   10: argpush_s 2
   11: action cb
   12: drop
   13: argpush_s 1
   14: action startTimer
   15: jmp -> 18
   16: action null
   17: jmp_i -> 2
   18: argpush_b -4
   19: argpush_b -5
   20: push 175
   21: argpush_s 2
   22: action isWithinSqNav
   23: drop
   24: jz -> 32
   25: push 1
   26: argpush_s 2
   27: action cb
   28: drop
   29: argpush_s 1
   30: action startTimer
   31: jmp -> 41
   32: argpush_s 1
   33: push 30
   34: argpush_s 2
   35: action timeGreater
   36: drop
   37: jz -> 39
   38: jmp -> 2
   39: action null
   40: jmp_i -> 18
   41: argpush_b -4
   42: argpush_b -5
   43: push 50
   44: argpush_s 2
   45: action isWithinSqNav
   46: drop
   47: jz -> 59
   48: push 6
   49: argpush_s 2
   50: push 2
   51: argpush_s 3
   52: action failAllObj
   53: drop
   54: push 2
   55: argpush_s 2
   56: action cb
   57: drop
   58: jmp -> 68
   59: argpush_s 1
   60: push 30
   61: argpush_s 2
   62: action timeGreater
   63: drop
   64: jz -> 66
   65: jmp -> 2
   66: action null
   67: jmp_i -> 41
   68: argpush_b -4
   69: argpush_b -5
   70: push 100
   71: argpush_s 2
   72: action isWithinSqNav
   73: drop
   74: neg
   75: jz -> 77
   76: rst
   77: argpush_b -5
   78: action isArrived
   79: jz -> 81
   80: jmp -> 88
   81: argpush_b -5
   82: argpush_b -4
   83: push 45
   84: argpush_s 2
   85: action goto
   86: drop
   87: jmp_i -> 68
   88: argpush_b -4
   89: argpush_b -5
   90: push 200
   91: argpush_s 2
   92: action isWithinSqNav
   93: drop
   94: neg
   95: jz -> 97
   96: rst
   97: argpush_b -5
   98: argpush_b -3
   99: push 45
  100: argpush_s 2
  101: action goto
  102: drop
  103: jmp_i -> 88
  104: jmp -> 105
  105: argpush_b -3
  106: action isDead
  107: jz -> 111
  108: argpush_b -2
  109: action cb
  110: rst
  111: action null
  112: jmp_i -> 105
  113: jmp -> 114
  114: argpush_b -4
  115: action isDead
  116: jz -> 122
  117: argpush_b -3
  118: action cb
  119: argpush_b -2
  120: action cb
  121: rst
  122: action null
  123: jmp_i -> 114
  124: jmp -> 125
  125: argpush_b -5
  126: action isDead
  127: jz -> 135
  128: argpush_b -4
  129: action cb
  130: argpush_b -3
  131: action cb
  132: argpush_b -2
  133: action cb
  134: rst
  135: action null
  136: jmp_i -> 125
  137: adjust 1
  138: push 3
  139: push 4
  140: push 5
  141: push 6
  142: push 7
  143: jmp -> 144
  144: argpush_b -2
  145: action isDead
  146: jz -> 148
  147: jmp -> 150
  148: action null
  149: jmp_i -> 144
  150: action true
  151: jz -> 158
  152: argpush_s 1
  153: push 5
  154: argpush_s 7
  155: action rand
  156: drop
  157: jmp -> 160
  158: action null
  159: jmp_i -> 150
  160: argpush_s 1
  161: push 0
  162: argpush_s 7
  163: action isEqual
  164: drop
  165: jz -> 173
  166: argpush_s 2
  167: push 1
  168: argpush_s 7
  169: action cbPrior
  170: drop
  171: action stopCB
  172: rst
  173: argpush_s 1
  174: push 1
  175: argpush_s 7
  176: action isEqual
  177: drop
  178: jz -> 186
  179: argpush_s 3
  180: push 1
  181: argpush_s 7
  182: action cbPrior
  183: drop
  184: action stopCB
  185: rst
  186: argpush_s 1
  187: push 2
  188: argpush_s 7
  189: action isEqual
  190: drop
  191: jz -> 199
  192: argpush_s 4
  193: push 1
  194: argpush_s 7
  195: action cbPrior
  196: drop
  197: action stopCB
  198: rst
  199: argpush_s 1
  200: push 3
  201: argpush_s 7
  202: action isEqual
  203: drop
  204: jz -> 212
  205: argpush_s 5
  206: push 1
  207: argpush_s 7
  208: action cbPrior
  209: drop
  210: action stopCB
  211: rst
  212: argpush_s 1
  213: push 4
  214: argpush_s 7
  215: action isEqual
  216: drop
  217: jz -> 225
  218: argpush_s 6
  219: push 1
  220: argpush_s 7
  221: action cbPrior
  222: drop
  223: action stopCB
  224: rst
  225: action null
  226: jmp_i -> 160
  227: adjust 1
  228: push 20
  229: adjust 1
  230: push 8
  231: push 9
  232: push 10
  233: push 11
  234: push 12
  235: push 13
  236: push 14
  237: push 15
  238: push 16
  239: jmp -> 240
  240: argpush_b -2
  241: action isAttacked
  242: jz -> 250
  243: argpush_b -2
  244: push 0
  245: argpush_s 13
  246: push 70
  247: argpush_s 14
  248: action hpLesser
  249: drop
  250: jz -> 254
  251: argpush_s 1
  252: action startTimer
  253: jmp -> 262
  254: argpush_b -2
  255: action isAttacked
  256: jz -> 260
  257: argpush_s 1
  258: action startTimer
  259: jmp -> 272
  260: action null
  261: jmp_i -> 240
  262: action true
  263: jz -> 270
  264: argpush_s 3
  265: push 30
  266: argpush_s 13
  267: action rand
  268: drop
  269: jmp -> 282
  270: action null
  271: jmp_i -> 262
  272: action true
  273: jz -> 280
  274: argpush_s 3
  275: push 15
  276: argpush_s 13
  277: action rand
  278: drop
  279: jmp -> 395
  280: action null
  281: jmp_i -> 272
  282: argpush_s 3
  283: push 0
  284: argpush_s 13
  285: action isEqual
  286: drop
  287: jz -> 294
  288: argpush_s 4
  289: push 5
  290: argpush_s 13
  291: action cbPrior
  292: drop
  293: jmp -> 460
  294: argpush_s 3
  295: push 1
  296: argpush_s 13
  297: action isEqual
  298: drop
  299: jz -> 306
  300: argpush_s 5
  301: push 5
  302: argpush_s 13
  303: action cbPrior
  304: drop
  305: jmp -> 460
  306: argpush_s 3
  307: push 2
  308: argpush_s 13
  309: action isEqual
  310: drop
  311: jz -> 318
  312: argpush_s 6
  313: push 5
  314: argpush_s 13
  315: action cbPrior
  316: drop
  317: jmp -> 460
  318: argpush_s 3
  319: push 3
  320: argpush_s 13
  321: action isEqual
  322: drop
  323: jz -> 330
  324: argpush_s 7
  325: push 5
  326: argpush_s 13
  327: action cbPrior
  328: drop
  329: jmp -> 460
  330: argpush_s 3
  331: push 4
  332: argpush_s 13
  333: action isEqual
  334: drop
  335: jz -> 342
  336: argpush_s 8
  337: push 5
  338: argpush_s 13
  339: action cbPrior
  340: drop
  341: jmp -> 460
  342: argpush_s 3
  343: push 5
  344: argpush_s 13
  345: action isEqual
  346: drop
  347: jz -> 354
  348: argpush_s 9
  349: push 5
  350: argpush_s 13
  351: action cbPrior
  352: drop
  353: jmp -> 460
  354: argpush_s 3
  355: push 6
  356: argpush_s 13
  357: action isEqual
  358: drop
  359: jz -> 366
  360: argpush_s 10
  361: push 5
  362: argpush_s 13
  363: action cbPrior
  364: drop
  365: jmp -> 460
  366: argpush_s 3
  367: push 7
  368: argpush_s 13
  369: action isEqual
  370: drop
  371: jz -> 378
  372: argpush_s 11
  373: push 5
  374: argpush_s 13
  375: action cbPrior
  376: drop
  377: jmp -> 460
  378: argpush_s 3
  379: push 8
  380: argpush_s 13
  381: action isEqual
  382: drop
  383: jz -> 390
  384: argpush_s 12
  385: push 5
  386: argpush_s 13
  387: action cbPrior
  388: drop
  389: jmp -> 460
  390: action true
  391: jz -> 393
  392: jmp -> 240
  393: action null
  394: jmp_i -> 282
  395: argpush_s 3
  396: push 0
  397: argpush_s 13
  398: action isEqual
  399: drop
  400: jz -> 407
  401: argpush_s 4
  402: push 5
  403: argpush_s 13
  404: action cbPrior
  405: drop
  406: jmp -> 460
  407: argpush_s 3
  408: push 1
  409: argpush_s 13
  410: action isEqual
  411: drop
  412: jz -> 419
  413: argpush_s 5
  414: push 5
  415: argpush_s 13
  416: action cbPrior
  417: drop
  418: jmp -> 460
  419: argpush_s 3
  420: push 2
  421: argpush_s 13
  422: action isEqual
  423: drop
  424: jz -> 431
  425: argpush_s 6
  426: push 5
  427: argpush_s 13
  428: action cbPrior
  429: drop
  430: jmp -> 460
  431: argpush_s 3
  432: push 3
  433: argpush_s 13
  434: action isEqual
  435: drop
  436: jz -> 443
  437: argpush_s 7
  438: push 5
  439: argpush_s 13
  440: action cbPrior
  441: drop
  442: jmp -> 460
  443: argpush_s 3
  444: push 4
  445: argpush_s 13
  446: action isEqual
  447: drop
  448: jz -> 455
  449: argpush_s 8
  450: push 5
  451: argpush_s 13
  452: action cbPrior
  453: drop
  454: jmp -> 460
  455: action true
  456: jz -> 458
  457: jmp -> 240
  458: action null
  459: jmp_i -> 395
  460: argpush_s 1
  461: argpush_s 2
  462: action timeGreater
  463: jz -> 465
  464: jmp -> 240
  465: action null
  466: jmp_i -> 460
  467: adjust 1
  468: push 17
  469: push 18
  470: push 19
  471: push 20
  472: push 21
  473: push 22
  474: push 23
  475: push 24
  476: push 25
  477: push 26
  478: push 27
  479: jmp -> 480
  480: argpush_b -2
  481: action isDead
  482: jz -> 484
  483: jmp -> 486
  484: action null
  485: jmp_i -> 480
  486: action true
  487: jz -> 494
  488: argpush_s 1
  489: push 10
  490: argpush_s 13
  491: action rand
  492: drop
  493: jmp -> 496
  494: action null
  495: jmp_i -> 486
  496: argpush_s 1
  497: push 0
  498: argpush_s 13
  499: action isEqual
  500: drop
  501: jz -> 513
  502: argpush_s 2
  503: push 1
  504: argpush_s 13
  505: action cbPrior
  506: drop
  507: argpush_s 12
  508: push 3
  509: argpush_s 13
  510: action cbPrior
  511: drop
  512: rst
  513: argpush_s 1
  514: push 1
  515: argpush_s 13
  516: action isEqual
  517: drop
  518: jz -> 530
  519: argpush_s 3
  520: push 1
  521: argpush_s 13
  522: action cbPrior
  523: drop
  524: argpush_s 12
  525: push 3
  526: argpush_s 13
  527: action cbPrior
  528: drop
  529: rst
  530: argpush_s 1
  531: push 2
  532: argpush_s 13
  533: action isEqual
  534: drop
  535: jz -> 547
  536: argpush_s 4
  537: push 1
  538: argpush_s 13
  539: action cbPrior
  540: drop
  541: argpush_s 12
  542: push 3
  543: argpush_s 13
  544: action cbPrior
  545: drop
  546: rst
  547: argpush_s 1
  548: push 3
  549: argpush_s 13
  550: action isEqual
  551: drop
  552: jz -> 564
  553: argpush_s 5
  554: push 1
  555: argpush_s 13
  556: action cbPrior
  557: drop
  558: argpush_s 12
  559: push 3
  560: argpush_s 13
  561: action cbPrior
  562: drop
  563: rst
  564: argpush_s 1
  565: push 4
  566: argpush_s 13
  567: action isEqual
  568: drop
  569: jz -> 581
  570: argpush_s 6
  571: push 1
  572: argpush_s 13
  573: action cbPrior
  574: drop
  575: argpush_s 12
  576: push 3
  577: argpush_s 13
  578: action cbPrior
  579: drop
  580: rst
  581: argpush_s 1
  582: push 5
  583: argpush_s 13
  584: action isEqual
  585: drop
  586: jz -> 598
  587: argpush_s 7
  588: push 1
  589: argpush_s 13
  590: action cbPrior
  591: drop
  592: argpush_s 12
  593: push 3
  594: argpush_s 13
  595: action cbPrior
  596: drop
  597: rst
  598: argpush_s 1
  599: push 6
  600: argpush_s 13
  601: action isEqual
  602: drop
  603: jz -> 615
  604: argpush_s 8
  605: push 1
  606: argpush_s 13
  607: action cbPrior
  608: drop
  609: argpush_s 12
  610: push 3
  611: argpush_s 13
  612: action cbPrior
  613: drop
  614: rst
  615: argpush_s 1
  616: push 7
  617: argpush_s 13
  618: action isEqual
  619: drop
  620: jz -> 632
  621: argpush_s 9
  622: push 1
  623: argpush_s 13
  624: action cbPrior
  625: drop
  626: argpush_s 12
  627: push 3
  628: argpush_s 13
  629: action cbPrior
  630: drop
  631: rst
  632: argpush_s 1
  633: push 8
  634: argpush_s 13
  635: action isEqual
  636: drop
  637: jz -> 649
  638: argpush_s 10
  639: push 1
  640: argpush_s 13
  641: action cbPrior
  642: drop
  643: argpush_s 12
  644: push 3
  645: argpush_s 13
  646: action cbPrior
  647: drop
  648: rst
  649: argpush_s 1
  650: push 9
  651: argpush_s 13
  652: action isEqual
  653: drop
  654: jz -> 666
  655: argpush_s 11
  656: push 1
  657: argpush_s 13
  658: action cbPrior
  659: drop
  660: argpush_s 12
  661: push 3
  662: argpush_s 13
  663: action cbPrior
  664: drop
  665: rst
  666: action null
  667: jmp_i -> 496
  668: adjust 1
  669: push 28
  670: push 29
  671: push 30
  672: push 31
  673: jmp -> 674
  674: argpush_b -2
  675: action isDead
  676: jz -> 678
  677: jmp -> 680
  678: action null
  679: jmp_i -> 674
  680: action true
  681: jz -> 688
  682: argpush_s 1
  683: push 3
  684: argpush_s 6
  685: action rand
  686: drop
  687: jmp -> 690
  688: action null
  689: jmp_i -> 680
  690: argpush_s 1
  691: push 0
  692: argpush_s 6
  693: action isEqual
  694: drop
  695: jz -> 707
  696: argpush_s 2
  697: push 1
  698: argpush_s 6
  699: action cbPrior
  700: drop
  701: argpush_s 5
  702: push 3
  703: argpush_s 6
  704: action cbPrior
  705: drop
  706: rst
  707: argpush_s 1
  708: push 1
  709: argpush_s 6
  710: action isEqual
  711: drop
  712: jz -> 724
  713: argpush_s 3
  714: push 1
  715: argpush_s 6
  716: action cbPrior
  717: drop
  718: argpush_s 5
  719: push 3
  720: argpush_s 6
  721: action cbPrior
  722: drop
  723: rst
  724: argpush_s 1
  725: push 2
  726: argpush_s 6
  727: action isEqual
  728: drop
  729: jz -> 741
  730: argpush_s 4
  731: push 1
  732: argpush_s 6
  733: action cbPrior
  734: drop
  735: argpush_s 5
  736: push 3
  737: argpush_s 6
  738: action cbPrior
  739: drop
  740: rst
  741: action null
  742: jmp_i -> 690
  743: adjust 2
  744: push 15
  745: adjust 1
  746: push 32
  747: push 33
  748: push 34
  749: push 35
  750: push 36
  751: push 37
  752: push 38
  753: push 39
  754: push 40
  755: jmp -> 756
  756: argpush_b -2
  757: action isAttacked
  758: jz -> 765
  759: argpush_b -2
  760: argpush_s 2
  761: action whoAttacked
  762: argpush_s 1
  763: action startTimer
  764: jmp -> 767
  765: action null
  766: jmp_i -> 756
  767: argpush_s 2
  768: argpush_b -3
  769: action isEqualId
  770: jz -> 772
  771: jmp -> 777
  772: action true
  773: jz -> 775
  774: jmp -> 787
  775: action null
  776: jmp_i -> 767
  777: action true
  778: jz -> 785
  779: argpush_s 4
  780: push 8
  781: argpush_s 14
  782: action rand
  783: drop
  784: jmp -> 797
  785: action null
  786: jmp_i -> 777
  787: action true
  788: jz -> 795
  789: argpush_s 4
  790: push 15
  791: argpush_s 14
  792: action rand
  793: drop
  794: jmp -> 848
  795: action null
  796: jmp_i -> 787
  797: argpush_s 4
  798: push 0
  799: argpush_s 14
  800: action isEqual
  801: drop
  802: jz -> 810
  803: argpush_s 5
  804: argpush_b -2
  805: push 4
  806: argpush_s 14
  807: action cbFromPrior
  808: drop
  809: jmp -> 841
  810: argpush_s 4
  811: push 1
  812: argpush_s 14
  813: action isEqual
  814: drop
  815: jz -> 823
  816: argpush_s 6
  817: argpush_b -2
  818: push 4
  819: argpush_s 14
  820: action cbFromPrior
  821: drop
  822: jmp -> 841
  823: argpush_s 4
  824: push 2
  825: argpush_s 14
  826: action isEqual
  827: drop
  828: jz -> 836
  829: argpush_s 7
  830: argpush_b -2
  831: push 4
  832: argpush_s 14
  833: action cbFromPrior
  834: drop
  835: jmp -> 841
  836: action true
  837: jz -> 839
  838: jmp -> 756
  839: action null
  840: jmp_i -> 797
  841: argpush_s 1
  842: argpush_s 3
  843: action timeGreater
  844: jz -> 846
  845: jmp -> 756
  846: action null
  847: jmp_i -> 841
  848: argpush_s 4
  849: push 0
  850: argpush_s 14
  851: action isEqual
  852: drop
  853: jz -> 861
  854: argpush_s 8
  855: argpush_b -2
  856: push 4
  857: argpush_s 14
  858: action cbFromPrior
  859: drop
  860: jmp -> 841
  861: argpush_s 4
  862: push 1
  863: argpush_s 14
  864: action isEqual
  865: drop
  866: jz -> 874
  867: argpush_s 9
  868: argpush_b -2
  869: push 4
  870: argpush_s 14
  871: action cbFromPrior
  872: drop
  873: jmp -> 841
  874: argpush_s 4
  875: push 2
  876: argpush_s 14
  877: action isEqual
  878: drop
  879: jz -> 887
  880: argpush_s 10
  881: argpush_b -2
  882: push 4
  883: argpush_s 14
  884: action cbFromPrior
  885: drop
  886: jmp -> 841
  887: argpush_s 4
  888: push 3
  889: argpush_s 14
  890: action isEqual
  891: drop
  892: jz -> 900
  893: argpush_s 11
  894: argpush_b -2
  895: push 4
  896: argpush_s 14
  897: action cbFromPrior
  898: drop
  899: jmp -> 841
  900: argpush_s 4
  901: push 4
  902: argpush_s 14
  903: action isEqual
  904: drop
  905: jz -> 913
  906: argpush_s 12
  907: argpush_b -2
  908: push 4
  909: argpush_s 14
  910: action cbFromPrior
  911: drop
  912: jmp -> 841
  913: argpush_s 4
  914: push 5
  915: argpush_s 14
  916: action isEqual
  917: drop
  918: jz -> 926
  919: argpush_s 13
  920: argpush_b -2
  921: push 4
  922: argpush_s 14
  923: action cbFromPrior
  924: drop
  925: jmp -> 841
  926: action true
  927: jz -> 929
  928: jmp -> 756
  929: action null
  930: jmp_i -> 848
  931: adjust 2
  932: push 10
  933: adjust 1
  934: push 41
  935: push 42
  936: push 43
  937: jmp -> 938
  938: argpush_b -2
  939: action isAttacked
  940: jz -> 947
  941: argpush_b -2
  942: argpush_s 2
  943: action whoAttacked
  944: argpush_s 1
  945: action startTimer
  946: jmp -> 949
  947: action null
  948: jmp_i -> 938
  949: argpush_s 2
  950: argpush_b -3
  951: action isEqualId
  952: jz -> 954
  953: jmp -> 959
  954: action true
  955: jz -> 957
  956: jmp -> 938
  957: action null
  958: jmp_i -> 949
  959: action true
  960: jz -> 967
  961: argpush_s 4
  962: push 3
  963: argpush_s 8
  964: action rand
  965: drop
  966: jmp -> 969
  967: action null
  968: jmp_i -> 959
  969: argpush_s 4
  970: push 0
  971: argpush_s 8
  972: action isEqual
  973: drop
  974: jz -> 982
  975: argpush_s 5
  976: argpush_b -2
  977: push 4
  978: argpush_s 8
  979: action cbFromPrior
  980: drop
  981: jmp -> 1013
  982: argpush_s 4
  983: push 1
  984: argpush_s 8
  985: action isEqual
  986: drop
  987: jz -> 995
  988: argpush_s 6
  989: argpush_b -2
  990: push 4
  991: argpush_s 8
  992: action cbFromPrior
  993: drop
  994: jmp -> 1013
  995: argpush_s 4
  996: push 2
  997: argpush_s 8
  998: action isEqual
  999: drop
 1000: jz -> 1008
 1001: argpush_s 7
 1002: argpush_b -2
 1003: push 4
 1004: argpush_s 8
 1005: action cbFromPrior
 1006: drop
 1007: jmp -> 1013
 1008: action true
 1009: jz -> 1011
 1010: jmp -> 938
 1011: action null
 1012: jmp_i -> 969
 1013: argpush_s 1
 1014: argpush_s 3
 1015: action timeGreater
 1016: jz -> 1018
 1017: jmp -> 938
 1018: action null
 1019: jmp_i -> 1013
 1020: adjust 2
 1021: push 44
 1022: push 45
 1023: push 46
 1024: push 47
 1025: push 48
 1026: push 49
 1027: push 50
 1028: push 51
 1029: push 52
 1030: jmp -> 1031
 1031: argpush_b -3
 1032: argpush_b -4
 1033: push 275
 1034: argpush_s 12
 1035: action isWithinSqNav
 1036: drop
 1037: jz -> 1047
 1038: push 53
 1039: argpush_s 12
 1040: push 2
 1041: argpush_s 13
 1042: action cbPrior
 1043: drop
 1044: argpush_s 1
 1045: action startTimer
 1046: jmp -> 1049
 1047: action null
 1048: jmp_i -> 1031
 1049: argpush_b -3
 1050: argpush_b -4
 1051: push 175
 1052: argpush_s 12
 1053: action isWithinSqNav
 1054: drop
 1055: jz -> 1065
 1056: push 54
 1057: argpush_s 12
 1058: push 2
 1059: argpush_s 13
 1060: action cbPrior
 1061: drop
 1062: argpush_s 1
 1063: action startTimer
 1064: jmp -> 1074
 1065: argpush_s 1
 1066: push 30
 1067: argpush_s 12
 1068: action timeGreater
 1069: drop
 1070: jz -> 1072
 1071: jmp -> 1031
 1072: action null
 1073: jmp_i -> 1049
 1074: argpush_b -3
 1075: argpush_b -4
 1076: push 50
 1077: argpush_s 12
 1078: action isWithinSqNav
 1079: drop
 1080: jz -> 1088
 1081: push 7
 1082: argpush_s 12
 1083: push 2
 1084: argpush_s 13
 1085: action failAllObj
 1086: drop
 1087: jmp -> 1097
 1088: argpush_s 1
 1089: push 30
 1090: argpush_s 12
 1091: action timeGreater
 1092: drop
 1093: jz -> 1095
 1094: jmp -> 1031
 1095: action null
 1096: jmp_i -> 1074
 1097: action true
 1098: jz -> 1105
 1099: argpush_s 2
 1100: push 9
 1101: argpush_s 12
 1102: action rand
 1103: drop
 1104: jmp -> 1107
 1105: action null
 1106: jmp_i -> 1097
 1107: argpush_s 2
 1108: push 0
 1109: argpush_s 12
 1110: action isEqual
 1111: drop
 1112: jz -> 1119
 1113: argpush_s 3
 1114: push 1
 1115: argpush_s 12
 1116: action cbPrior
 1117: drop
 1118: jmp -> 1217
 1119: argpush_s 2
 1120: push 1
 1121: argpush_s 12
 1122: action isEqual
 1123: drop
 1124: jz -> 1131
 1125: argpush_s 4
 1126: push 1
 1127: argpush_s 12
 1128: action cbPrior
 1129: drop
 1130: jmp -> 1217
 1131: argpush_s 2
 1132: push 2
 1133: argpush_s 12
 1134: action isEqual
 1135: drop
 1136: jz -> 1143
 1137: argpush_s 5
 1138: push 1
 1139: argpush_s 12
 1140: action cbPrior
 1141: drop
 1142: jmp -> 1217
 1143: argpush_s 2
 1144: push 3
 1145: argpush_s 12
 1146: action isEqual
 1147: drop
 1148: jz -> 1155
 1149: argpush_s 6
 1150: push 1
 1151: argpush_s 12
 1152: action cbPrior
 1153: drop
 1154: jmp -> 1217
 1155: argpush_s 2
 1156: push 4
 1157: argpush_s 12
 1158: action isEqual
 1159: drop
 1160: jz -> 1167
 1161: argpush_s 7
 1162: push 1
 1163: argpush_s 12
 1164: action cbPrior
 1165: drop
 1166: jmp -> 1217
 1167: argpush_s 2
 1168: push 5
 1169: argpush_s 12
 1170: action isEqual
 1171: drop
 1172: jz -> 1179
 1173: argpush_s 8
 1174: push 1
 1175: argpush_s 12
 1176: action cbPrior
 1177: drop
 1178: jmp -> 1217
 1179: argpush_s 2
 1180: push 6
 1181: argpush_s 12
 1182: action isEqual
 1183: drop
 1184: jz -> 1191
 1185: argpush_s 9
 1186: push 1
 1187: argpush_s 12
 1188: action cbPrior
 1189: drop
 1190: jmp -> 1217
 1191: argpush_s 2
 1192: push 7
 1193: argpush_s 12
 1194: action isEqual
 1195: drop
 1196: jz -> 1203
 1197: argpush_s 10
 1198: push 1
 1199: argpush_s 12
 1200: action cbPrior
 1201: drop
 1202: jmp -> 1217
 1203: argpush_s 2
 1204: push 8
 1205: argpush_s 12
 1206: action isEqual
 1207: drop
 1208: jz -> 1215
 1209: argpush_s 11
 1210: push 1
 1211: argpush_s 12
 1212: action cbPrior
 1213: drop
 1214: jmp -> 1217
 1215: action null
 1216: jmp_i -> 1107
 1217: argpush_b -3
 1218: argpush_b -4
 1219: push 100
 1220: argpush_s 12
 1221: action isWithinSqNav
 1222: drop
 1223: neg
 1224: jz -> 1226
 1225: rst
 1226: argpush_b -4
 1227: action isArrived
 1228: jz -> 1230
 1229: jmp -> 1237
 1230: argpush_b -4
 1231: argpush_b -3
 1232: push 45
 1233: argpush_s 12
 1234: action goto
 1235: drop
 1236: jmp_i -> 1217
 1237: argpush_b -3
 1238: argpush_b -4
 1239: push 200
 1240: argpush_s 12
 1241: action isWithinSqNav
 1242: drop
 1243: neg
 1244: jz -> 1246
 1245: rst
 1246: argpush_b -4
 1247: argpush_b -2
 1248: push 45
 1249: argpush_s 12
 1250: action goto
 1251: drop
 1252: jmp_i -> 1237
 1253: adjust 2
 1254: push 55
 1255: push 56
 1256: push 57
 1257: push 58
 1258: push 59
 1259: push 60
 1260: push 61
 1261: push 62
 1262: jmp -> 1263
 1263: argpush_b -3
 1264: argpush_b -4
 1265: push 275
 1266: argpush_s 11
 1267: action isWithinSqNav
 1268: drop
 1269: jz -> 1279
 1270: push 63
 1271: argpush_s 11
 1272: push 2
 1273: argpush_s 12
 1274: action cbPrior
 1275: drop
 1276: argpush_s 1
 1277: action startTimer
 1278: jmp -> 1281
 1279: action null
 1280: jmp_i -> 1263
 1281: argpush_b -3
 1282: argpush_b -4
 1283: push 175
 1284: argpush_s 11
 1285: action isWithinSqNav
 1286: drop
 1287: jz -> 1297
 1288: push 64
 1289: argpush_s 11
 1290: push 2
 1291: argpush_s 12
 1292: action cbPrior
 1293: drop
 1294: argpush_s 1
 1295: action startTimer
 1296: jmp -> 1306
 1297: argpush_s 1
 1298: push 30
 1299: argpush_s 11
 1300: action timeGreater
 1301: drop
 1302: jz -> 1304
 1303: jmp -> 1263
 1304: action null
 1305: jmp_i -> 1281
 1306: argpush_b -3
 1307: argpush_b -4
 1308: push 50
 1309: argpush_s 11
 1310: action isWithinSqNav
 1311: drop
 1312: jz -> 1320
 1313: push 6
 1314: argpush_s 11
 1315: push 2
 1316: argpush_s 12
 1317: action failAllObj
 1318: drop
 1319: jmp -> 1329
 1320: argpush_s 1
 1321: push 30
 1322: argpush_s 11
 1323: action timeGreater
 1324: drop
 1325: jz -> 1327
 1326: jmp -> 1263
 1327: action null
 1328: jmp_i -> 1306
 1329: action true
 1330: jz -> 1337
 1331: argpush_s 2
 1332: push 8
 1333: argpush_s 11
 1334: action rand
 1335: drop
 1336: jmp -> 1339
 1337: action null
 1338: jmp_i -> 1329
 1339: argpush_s 2
 1340: push 0
 1341: argpush_s 11
 1342: action isEqual
 1343: drop
 1344: jz -> 1351
 1345: argpush_s 3
 1346: push 1
 1347: argpush_s 11
 1348: action cbPrior
 1349: drop
 1350: jmp -> 1437
 1351: argpush_s 2
 1352: push 1
 1353: argpush_s 11
 1354: action isEqual
 1355: drop
 1356: jz -> 1363
 1357: argpush_s 4
 1358: push 1
 1359: argpush_s 11
 1360: action cbPrior
 1361: drop
 1362: jmp -> 1437
 1363: argpush_s 2
 1364: push 2
 1365: argpush_s 11
 1366: action isEqual
 1367: drop
 1368: jz -> 1375
 1369: argpush_s 5
 1370: push 1
 1371: argpush_s 11
 1372: action cbPrior
 1373: drop
 1374: jmp -> 1437
 1375: argpush_s 2
 1376: push 3
 1377: argpush_s 11
 1378: action isEqual
 1379: drop
 1380: jz -> 1387
 1381: argpush_s 6
 1382: push 1
 1383: argpush_s 11
 1384: action cbPrior
 1385: drop
 1386: jmp -> 1437
 1387: argpush_s 2
 1388: push 4
 1389: argpush_s 11
 1390: action isEqual
 1391: drop
 1392: jz -> 1399
 1393: argpush_s 7
 1394: push 1
 1395: argpush_s 11
 1396: action cbPrior
 1397: drop
 1398: jmp -> 1437
 1399: argpush_s 2
 1400: push 5
 1401: argpush_s 11
 1402: action isEqual
 1403: drop
 1404: jz -> 1411
 1405: argpush_s 8
 1406: push 1
 1407: argpush_s 11
 1408: action cbPrior
 1409: drop
 1410: jmp -> 1437
 1411: argpush_s 2
 1412: push 6
 1413: argpush_s 11
 1414: action isEqual
 1415: drop
 1416: jz -> 1423
 1417: argpush_s 9
 1418: push 1
 1419: argpush_s 11
 1420: action cbPrior
 1421: drop
 1422: jmp -> 1437
 1423: argpush_s 2
 1424: push 7
 1425: argpush_s 11
 1426: action isEqual
 1427: drop
 1428: jz -> 1435
 1429: argpush_s 10
 1430: push 1
 1431: argpush_s 11
 1432: action cbPrior
 1433: drop
 1434: jmp -> 1437
 1435: action null
 1436: jmp_i -> 1339
 1437: argpush_b -3
 1438: argpush_b -4
 1439: push 100
 1440: argpush_s 11
 1441: action isWithinSqNav
 1442: drop
 1443: neg
 1444: jz -> 1446
 1445: rst
 1446: argpush_b -4
 1447: action isArrived
 1448: jz -> 1450
 1449: jmp -> 1457
 1450: argpush_b -4
 1451: argpush_b -3
 1452: push 45
 1453: argpush_s 11
 1454: action goto
 1455: drop
 1456: jmp_i -> 1437
 1457: argpush_b -3
 1458: argpush_b -4
 1459: push 200
 1460: argpush_s 11
 1461: action isWithinSqNav
 1462: drop
 1463: neg
 1464: jz -> 1466
 1465: rst
 1466: argpush_b -4
 1467: argpush_b -2
 1468: push 45
 1469: argpush_s 11
 1470: action goto
 1471: drop
 1472: jmp_i -> 1457
 1473: adjust 1
 1474: push 65
 1475: push 66
 1476: push 67
 1477: push 68
 1478: push 69
 1479: push 70
 1480: push 71
 1481: push 72
 1482: push 73
 1483: push 74
 1484: push 75
 1485: push 76
 1486: push 77
 1487: push 78
 1488: push 79
 1489: push 80
 1490: push 81
 1491: push 82
 1492: jmp -> 1493
 1493: argpush_b -2
 1494: action isGroovesFault
 1495: jz -> 1497
 1496: jmp -> 1503
 1497: argpush_b -2
 1498: action isDead
 1499: jz -> 1501
 1500: rst
 1501: action null
 1502: jmp_i -> 1493
 1503: action true
 1504: jz -> 1511
 1505: argpush_s 1
 1506: push 35
 1507: argpush_s 20
 1508: action rand
 1509: drop
 1510: jmp -> 1513
 1511: action null
 1512: jmp_i -> 1503
 1513: argpush_s 1
 1514: push 0
 1515: argpush_s 20
 1516: action isEqual
 1517: drop
 1518: jz -> 1525
 1519: argpush_s 2
 1520: push 5
 1521: argpush_s 20
 1522: action cbPrior
 1523: drop
 1524: rst
 1525: argpush_s 1
 1526: push 1
 1527: argpush_s 20
 1528: action isEqual
 1529: drop
 1530: jz -> 1537
 1531: argpush_s 3
 1532: push 5
 1533: argpush_s 20
 1534: action cbPrior
 1535: drop
 1536: rst
 1537: argpush_s 1
 1538: push 2
 1539: argpush_s 20
 1540: action isEqual
 1541: drop
 1542: jz -> 1549
 1543: argpush_s 4
 1544: push 5
 1545: argpush_s 20
 1546: action cbPrior
 1547: drop
 1548: rst
 1549: argpush_s 1
 1550: push 3
 1551: argpush_s 20
 1552: action isEqual
 1553: drop
 1554: jz -> 1561
 1555: argpush_s 5
 1556: push 5
 1557: argpush_s 20
 1558: action cbPrior
 1559: drop
 1560: rst
 1561: argpush_s 1
 1562: push 4
 1563: argpush_s 20
 1564: action isEqual
 1565: drop
 1566: jz -> 1573
 1567: argpush_s 6
 1568: push 5
 1569: argpush_s 20
 1570: action cbPrior
 1571: drop
 1572: rst
 1573: argpush_s 1
 1574: push 5
 1575: argpush_s 20
 1576: action isEqual
 1577: drop
 1578: jz -> 1585
 1579: argpush_s 7
 1580: push 5
 1581: argpush_s 20
 1582: action cbPrior
 1583: drop
 1584: rst
 1585: argpush_s 1
 1586: push 6
 1587: argpush_s 20
 1588: action isEqual
 1589: drop
 1590: jz -> 1597
 1591: argpush_s 8
 1592: push 5
 1593: argpush_s 20
 1594: action cbPrior
 1595: drop
 1596: rst
 1597: argpush_s 1
 1598: push 7
 1599: argpush_s 20
 1600: action isEqual
 1601: drop
 1602: jz -> 1609
 1603: argpush_s 9
 1604: push 5
 1605: argpush_s 20
 1606: action cbPrior
 1607: drop
 1608: rst
 1609: argpush_s 1
 1610: push 8
 1611: argpush_s 20
 1612: action isEqual
 1613: drop
 1614: jz -> 1621
 1615: argpush_s 10
 1616: push 5
 1617: argpush_s 20
 1618: action cbPrior
 1619: drop
 1620: rst
 1621: argpush_s 1
 1622: push 9
 1623: argpush_s 20
 1624: action isEqual
 1625: drop
 1626: jz -> 1633
 1627: argpush_s 11
 1628: push 5
 1629: argpush_s 20
 1630: action cbPrior
 1631: drop
 1632: rst
 1633: argpush_s 1
 1634: push 10
 1635: argpush_s 20
 1636: action isEqual
 1637: drop
 1638: jz -> 1645
 1639: argpush_s 12
 1640: push 5
 1641: argpush_s 20
 1642: action cbPrior
 1643: drop
 1644: rst
 1645: argpush_s 1
 1646: push 11
 1647: argpush_s 20
 1648: action isEqual
 1649: drop
 1650: jz -> 1657
 1651: argpush_s 13
 1652: push 5
 1653: argpush_s 20
 1654: action cbPrior
 1655: drop
 1656: rst
 1657: argpush_s 1
 1658: push 12
 1659: argpush_s 20
 1660: action isEqual
 1661: drop
 1662: jz -> 1669
 1663: argpush_s 14
 1664: push 5
 1665: argpush_s 20
 1666: action cbPrior
 1667: drop
 1668: rst
 1669: argpush_s 1
 1670: push 13
 1671: argpush_s 20
 1672: action isEqual
 1673: drop
 1674: jz -> 1681
 1675: argpush_s 15
 1676: push 5
 1677: argpush_s 20
 1678: action cbPrior
 1679: drop
 1680: rst
 1681: argpush_s 1
 1682: push 14
 1683: argpush_s 20
 1684: action isEqual
 1685: drop
 1686: jz -> 1693
 1687: argpush_s 16
 1688: push 5
 1689: argpush_s 20
 1690: action cbPrior
 1691: drop
 1692: rst
 1693: argpush_s 1
 1694: push 15
 1695: argpush_s 20
 1696: action isEqual
 1697: drop
 1698: jz -> 1705
 1699: argpush_s 17
 1700: push 5
 1701: argpush_s 20
 1702: action cbPrior
 1703: drop
 1704: rst
 1705: argpush_s 1
 1706: push 16
 1707: argpush_s 20
 1708: action isEqual
 1709: drop
 1710: jz -> 1717
 1711: argpush_s 18
 1712: push 5
 1713: argpush_s 20
 1714: action cbPrior
 1715: drop
 1716: rst
 1717: argpush_s 1
 1718: push 17
 1719: argpush_s 20
 1720: action isEqual
 1721: drop
 1722: jz -> 1729
 1723: argpush_s 19
 1724: push 5
 1725: argpush_s 20
 1726: action cbPrior
 1727: drop
 1728: rst
 1729: action true
 1730: jz -> 1732
 1731: rst
 1732: action null
 1733: jmp_i -> 1513
 1734: adjust 1
 1735: push 83
 1736: push 84
 1737: push 85
 1738: push 86
 1739: push 87
 1740: push 88
 1741: push 89
 1742: push 90
 1743: push 91
 1744: push 92
 1745: push 93
 1746: push 94
 1747: push 95
 1748: push 96
 1749: push 97
 1750: push 98
 1751: push 99
 1752: push 100
 1753: push 101
 1754: push 102
 1755: push 103
 1756: push 104
 1757: jmp -> 1758
 1758: argpush_b -2
 1759: action isDead
 1760: jz -> 1762
 1761: jmp -> 1764
 1762: action null
 1763: jmp_i -> 1758
 1764: action true
 1765: jz -> 1772
 1766: argpush_s 1
 1767: push 18
 1768: argpush_s 24
 1769: action rand
 1770: drop
 1771: jmp -> 1774
 1772: action null
 1773: jmp_i -> 1764
 1774: argpush_s 1
 1775: push 0
 1776: argpush_s 24
 1777: action isEqual
 1778: drop
 1779: jz -> 1786
 1780: argpush_s 17
 1781: push 5
 1782: argpush_s 24
 1783: action cbPrior
 1784: drop
 1785: jmp -> 1863
 1786: argpush_s 1
 1787: push 1
 1788: argpush_s 24
 1789: action isEqual
 1790: drop
 1791: jz -> 1798
 1792: argpush_s 18
 1793: push 5
 1794: argpush_s 24
 1795: action cbPrior
 1796: drop
 1797: jmp -> 1863
 1798: argpush_s 1
 1799: push 2
 1800: argpush_s 24
 1801: action isEqual
 1802: drop
 1803: jz -> 1810
 1804: argpush_s 19
 1805: push 5
 1806: argpush_s 24
 1807: action cbPrior
 1808: drop
 1809: jmp -> 1863
 1810: argpush_s 1
 1811: push 3
 1812: argpush_s 24
 1813: action isEqual
 1814: drop
 1815: jz -> 1822
 1816: argpush_s 20
 1817: push 5
 1818: argpush_s 24
 1819: action cbPrior
 1820: drop
 1821: jmp -> 1863
 1822: argpush_s 1
 1823: push 4
 1824: argpush_s 24
 1825: action isEqual
 1826: drop
 1827: jz -> 1834
 1828: argpush_s 21
 1829: push 5
 1830: argpush_s 24
 1831: action cbPrior
 1832: drop
 1833: jmp -> 1863
 1834: argpush_s 1
 1835: push 5
 1836: argpush_s 24
 1837: action isEqual
 1838: drop
 1839: jz -> 1846
 1840: argpush_s 22
 1841: push 5
 1842: argpush_s 24
 1843: action cbPrior
 1844: drop
 1845: jmp -> 1863
 1846: argpush_s 1
 1847: push 6
 1848: argpush_s 24
 1849: action isEqual
 1850: drop
 1851: jz -> 1858
 1852: argpush_s 23
 1853: push 5
 1854: argpush_s 24
 1855: action cbPrior
 1856: drop
 1857: jmp -> 1863
 1858: action true
 1859: jz -> 1861
 1860: jmp -> 1863
 1861: action null
 1862: jmp_i -> 1774
 1863: argpush_b -2
 1864: action isGroovesFault
 1865: jz -> 1867
 1866: jmp -> 1873
 1867: argpush_b -2
 1868: action isDead
 1869: jz -> 1871
 1870: rst
 1871: action null
 1872: jmp_i -> 1863
 1873: action true
 1874: jz -> 1881
 1875: argpush_s 1
 1876: push 40
 1877: argpush_s 24
 1878: action rand
 1879: drop
 1880: jmp -> 1883
 1881: action null
 1882: jmp_i -> 1873
 1883: argpush_s 1
 1884: push 0
 1885: argpush_s 24
 1886: action isEqual
 1887: drop
 1888: jz -> 1895
 1889: argpush_s 2
 1890: push 4
 1891: argpush_s 24
 1892: action cbPrior
 1893: drop
 1894: rst
 1895: argpush_s 1
 1896: push 3
 1897: argpush_s 24
 1898: action isEqual
 1899: drop
 1900: jz -> 1907
 1901: argpush_s 3
 1902: push 4
 1903: argpush_s 24
 1904: action cbPrior
 1905: drop
 1906: rst
 1907: argpush_s 1
 1908: push 4
 1909: argpush_s 24
 1910: action isEqual
 1911: drop
 1912: jz -> 1919
 1913: argpush_s 4
 1914: push 4
 1915: argpush_s 24
 1916: action cbPrior
 1917: drop
 1918: rst
 1919: argpush_s 1
 1920: push 5
 1921: argpush_s 24
 1922: action isEqual
 1923: drop
 1924: jz -> 1931
 1925: argpush_s 5
 1926: push 4
 1927: argpush_s 24
 1928: action cbPrior
 1929: drop
 1930: rst
 1931: argpush_s 1
 1932: push 6
 1933: argpush_s 24
 1934: action isEqual
 1935: drop
 1936: jz -> 1943
 1937: argpush_s 6
 1938: push 4
 1939: argpush_s 24
 1940: action cbPrior
 1941: drop
 1942: rst
 1943: argpush_s 1
 1944: push 7
 1945: argpush_s 24
 1946: action isEqual
 1947: drop
 1948: jz -> 1955
 1949: argpush_s 7
 1950: push 4
 1951: argpush_s 24
 1952: action cbPrior
 1953: drop
 1954: rst
 1955: argpush_s 1
 1956: push 8
 1957: argpush_s 24
 1958: action isEqual
 1959: drop
 1960: jz -> 1967
 1961: argpush_s 8
 1962: push 4
 1963: argpush_s 24
 1964: action cbPrior
 1965: drop
 1966: rst
 1967: argpush_s 1
 1968: push 9
 1969: argpush_s 24
 1970: action isEqual
 1971: drop
 1972: jz -> 1979
 1973: argpush_s 9
 1974: push 4
 1975: argpush_s 24
 1976: action cbPrior
 1977: drop
 1978: rst
 1979: argpush_s 1
 1980: push 10
 1981: argpush_s 24
 1982: action isEqual
 1983: drop
 1984: jz -> 1991
 1985: argpush_s 10
 1986: push 4
 1987: argpush_s 24
 1988: action cbPrior
 1989: drop
 1990: rst
 1991: argpush_s 1
 1992: push 11
 1993: argpush_s 24
 1994: action isEqual
 1995: drop
 1996: jz -> 2003
 1997: argpush_s 11
 1998: push 4
 1999: argpush_s 24
 2000: action cbPrior
 2001: drop
 2002: rst
 2003: argpush_s 1
 2004: push 12
 2005: argpush_s 24
 2006: action isEqual
 2007: drop
 2008: jz -> 2015
 2009: argpush_s 12
 2010: push 4
 2011: argpush_s 24
 2012: action cbPrior
 2013: drop
 2014: rst
 2015: argpush_s 1
 2016: push 19
 2017: argpush_s 24
 2018: action isEqual
 2019: drop
 2020: jz -> 2022
 2021: jmp -> 2041
 2022: argpush_s 1
 2023: push 20
 2024: argpush_s 24
 2025: action isEqual
 2026: drop
 2027: jz -> 2029
 2028: jmp -> 2041
 2029: argpush_s 1
 2030: push 21
 2031: argpush_s 24
 2032: action isEqual
 2033: drop
 2034: jz -> 2036
 2035: jmp -> 2041
 2036: argpush_s 1
 2037: push 22
 2038: argpush_s 24
 2039: action isEqual
 2040: drop
 2041: jz -> 2048
 2042: argpush_s 13
 2043: push 4
 2044: argpush_s 24
 2045: action cbPrior
 2046: drop
 2047: rst
 2048: argpush_s 1
 2049: push 23
 2050: argpush_s 24
 2051: action isEqual
 2052: drop
 2053: jz -> 2055
 2054: jmp -> 2074
 2055: argpush_s 1
 2056: push 24
 2057: argpush_s 24
 2058: action isEqual
 2059: drop
 2060: jz -> 2062
 2061: jmp -> 2074
 2062: argpush_s 1
 2063: push 25
 2064: argpush_s 24
 2065: action isEqual
 2066: drop
 2067: jz -> 2069
 2068: jmp -> 2074
 2069: argpush_s 1
 2070: push 26
 2071: argpush_s 24
 2072: action isEqual
 2073: drop
 2074: jz -> 2081
 2075: argpush_s 14
 2076: push 4
 2077: argpush_s 24
 2078: action cbPrior
 2079: drop
 2080: rst
 2081: argpush_s 1
 2082: push 27
 2083: argpush_s 24
 2084: action isEqual
 2085: drop
 2086: jz -> 2088
 2087: jmp -> 2107
 2088: argpush_s 1
 2089: push 28
 2090: argpush_s 24
 2091: action isEqual
 2092: drop
 2093: jz -> 2095
 2094: jmp -> 2107
 2095: argpush_s 1
 2096: push 29
 2097: argpush_s 24
 2098: action isEqual
 2099: drop
 2100: jz -> 2102
 2101: jmp -> 2107
 2102: argpush_s 1
 2103: push 30
 2104: argpush_s 24
 2105: action isEqual
 2106: drop
 2107: jz -> 2114
 2108: argpush_s 15
 2109: push 4
 2110: argpush_s 24
 2111: action cbPrior
 2112: drop
 2113: rst
 2114: argpush_s 1
 2115: push 31
 2116: argpush_s 24
 2117: action isEqual
 2118: drop
 2119: jz -> 2121
 2120: jmp -> 2140
 2121: argpush_s 1
 2122: push 32
 2123: argpush_s 24
 2124: action isEqual
 2125: drop
 2126: jz -> 2128
 2127: jmp -> 2140
 2128: argpush_s 1
 2129: push 33
 2130: argpush_s 24
 2131: action isEqual
 2132: drop
 2133: jz -> 2135
 2134: jmp -> 2140
 2135: argpush_s 1
 2136: push 34
 2137: argpush_s 24
 2138: action isEqual
 2139: drop
 2140: jz -> 2147
 2141: argpush_s 16
 2142: push 4
 2143: argpush_s 24
 2144: action cbPrior
 2145: drop
 2146: rst
 2147: action true
 2148: jz -> 2150
 2149: rst
 2150: action null
 2151: jmp_i -> 1883
 2152: jmp -> 2153
 2153: argpush_b -2
 2154: argpush_b -3
 2155: push 50
 2156: argpush_s 1
 2157: action isWithinSqNav
 2158: drop
 2159: jz -> 2162
 2160: action pushCam
 2161: jmp -> 2164
 2162: action null
 2163: jmp_i -> 2153
 2164: argpush_b -2
 2165: argpush_b -3
 2166: push 2500
 2167: argpush_s 1
 2168: action isWithinSqNav
 2169: drop
 2170: neg
 2171: jz -> 2173
 2172: rst
 2173: argpush_b -2
 2174: push 300
 2175: argpush_s 1
 2176: argpush_b -3
 2177: action camPosObj
 2178: drop
 2179: jmp_i -> 2164
 2180: jmp -> 2181
 2181: action isKeypress
 2182: jz -> 2193
 2183: action killCB
 2184: argpush_b -10
 2185: argpush_b -5
 2186: push 20
 2187: argpush_s 1
 2188: push 0
 2189: argpush_s 2
 2190: action teleport
 2191: drop
 2192: jmp -> 2233
 2193: action true
 2194: jz -> 2203
 2195: argpush_b -10
 2196: push 1
 2197: argpush_s 1
 2198: push 5
 2199: argpush_s 2
 2200: action setSkill
 2201: drop
 2202: jmp -> 2210
 2203: argpush_b -10
 2204: argpush_b -7
 2205: push 22
 2206: argpush_s 1
 2207: action goto
 2208: drop
 2209: jmp_i -> 2181
 2210: action isKeypress
 2211: jz -> 2222
 2212: action killCB
 2213: argpush_b -10
 2214: argpush_b -5
 2215: push 20
 2216: argpush_s 1
 2217: push 0
 2218: argpush_s 2
 2219: action teleport
 2220: drop
 2221: jmp -> 2233
 2222: argpush_b -10
 2223: action isArrived
 2224: jz -> 2226
 2225: jmp -> 2233
 2226: argpush_b -10
 2227: argpush_b -7
 2228: push 22
 2229: argpush_s 1
 2230: action goto
 2231: drop
 2232: jmp_i -> 2210
 2233: argpush_b -4
 2234: push 2
 2235: argpush_s 1
 2236: action isEqual
 2237: drop
 2238: jz -> 2246
 2239: argpush_b -10
 2240: argpush_b -9
 2241: push 100
 2242: argpush_s 1
 2243: action isWithin
 2244: drop
 2245: neg
 2246: jz -> 2253
 2247: argpush_b -2
 2248: push 1
 2249: argpush_s 1
 2250: action set
 2251: drop
 2252: jmp -> 2269
 2253: argpush_b -4
 2254: push 2
 2255: argpush_s 1
 2256: action isEqual
 2257: drop
 2258: jz -> 2265
 2259: argpush_b -10
 2260: argpush_b -9
 2261: push 100
 2262: argpush_s 1
 2263: action isWithin
 2264: drop
 2265: jz -> 2267
 2266: jmp -> 2269
 2267: action null
 2268: jmp_i -> 2233
 2269: argpush_b -3
 2270: push 1
 2271: argpush_s 1
 2272: action isEqual
 2273: drop
 2274: jz -> 2276
 2275: rst
 2276: argpush_b -10
 2277: action sit
 2278: jmp_i -> 2269
 2279: adjust 1
 2280: jmp -> 2281
 2281: action true
 2282: jz -> 2290
 2283: argpush_b -9
 2284: push 3
 2285: argpush_s 2
 2286: action setMaxAttackers
 2287: drop
 2288: action pushCam
 2289: jmp -> 2292
 2290: action null
 2291: jmp_i -> 2281
 2292: action isKeypress
 2293: jz -> 2297
 2294: action popCam
 2295: action killCB
 2296: jmp -> 2345
 2297: argpush_b -4
 2298: argpush_b -9
 2299: push 15
 2300: argpush_s 2
 2301: action isWithinNav
 2302: drop
 2303: jz -> 2312
 2304: push 105
 2305: argpush_s 2
 2306: argpush_b -8
 2307: push 3
 2308: argpush_s 3
 2309: action cbFromPrior
 2310: drop
 2311: jmp -> 2319
 2312: argpush_b -6
 2313: push 200
 2314: argpush_s 2
 2315: argpush_b -9
 2316: action camPosObj
 2317: drop
 2318: jmp_i -> 2292
 2319: action isKeypress
 2320: jz -> 2324
 2321: action popCam
 2322: action killCB
 2323: jmp -> 2345
 2324: argpush_b -5
 2325: argpush_b -9
 2326: push 10
 2327: argpush_s 2
 2328: action isWithinNav
 2329: drop
 2330: jz -> 2333
 2331: action popCam
 2332: jmp -> 2345
 2333: argpush_b -5
 2334: push 200
 2335: argpush_s 2
 2336: push -1000
 2337: argpush_s 3
 2338: push 0
 2339: argpush_s 4
 2340: push 16500
 2341: argpush_s 5
 2342: action camPosDir
 2343: drop
 2344: jmp_i -> 2319
 2345: argpush_b -2
 2346: push 2
 2347: argpush_s 2
 2348: action isEqual
 2349: drop
 2350: jz -> 2367
 2351: action pushCam
 2352: push 106
 2353: argpush_s 2
 2354: argpush_b -9
 2355: push 3
 2356: argpush_s 3
 2357: action cbFromPrior
 2358: drop
 2359: push 107
 2360: argpush_s 2
 2361: argpush_b -9
 2362: push 3
 2363: argpush_s 3
 2364: action cbFromPrior
 2365: drop
 2366: jmp -> 2369
 2367: action null
 2368: jmp_i -> 2345
 2369: argpush_b -3
 2370: push 1
 2371: argpush_s 2
 2372: action isEqual
 2373: drop
 2374: jz -> 2377
 2375: action popCam
 2376: rst
 2377: argpush_b -9
 2378: argpush_b -7
 2379: push 800
 2380: argpush_s 2
 2381: push 400
 2382: argpush_s 3
 2383: action camF12
 2384: drop
 2385: jmp_i -> 2369
 2386: adjust 2
 2387: jmp -> 2388
 2388: action isKeypress
 2389: jz -> 2399
 2390: argpush_b -17
 2391: argpush_b -13
 2392: push 30
 2393: argpush_s 3
 2394: push 0
 2395: argpush_s 4
 2396: action teleport
 2397: drop
 2398: jmp -> 2463
 2399: action true
 2400: jz -> 2416
 2401: argpush_s 1
 2402: action startTimer
 2403: argpush_b -17
 2404: push 1
 2405: argpush_s 3
 2406: push 2
 2407: argpush_s 4
 2408: action setSkill
 2409: drop
 2410: argpush_b -17
 2411: push 1
 2412: argpush_s 3
 2413: action setAgg
 2414: drop
 2415: jmp -> 2423
 2416: argpush_b -17
 2417: argpush_b -11
 2418: push 27
 2419: argpush_s 3
 2420: action goto
 2421: drop
 2422: jmp_i -> 2388
 2423: action isKeypress
 2424: jz -> 2434
 2425: argpush_b -17
 2426: argpush_b -13
 2427: push 30
 2428: argpush_s 3
 2429: push 0
 2430: argpush_s 4
 2431: action teleport
 2432: drop
 2433: jmp -> 2463
 2434: argpush_b -17
 2435: action isDead
 2436: jz -> 2452
 2437: push 108
 2438: argpush_s 3
 2439: push 1
 2440: argpush_s 4
 2441: action cbPrior
 2442: drop
 2443: push 109
 2444: argpush_s 3
 2445: push 3
 2446: argpush_s 4
 2447: action cbPrior
 2448: drop
 2449: argpush_b -6
 2450: action inc
 2451: rst
 2452: argpush_b -17
 2453: action isArrived
 2454: jz -> 2456
 2455: jmp -> 2463
 2456: argpush_b -17
 2457: argpush_b -11
 2458: push 27
 2459: argpush_s 3
 2460: action goto
 2461: drop
 2462: jmp_i -> 2423
 2463: argpush_b -17
 2464: action isDead
 2465: jz -> 2481
 2466: push 110
 2467: argpush_s 3
 2468: push 1
 2469: argpush_s 4
 2470: action cbPrior
 2471: drop
 2472: push 111
 2473: argpush_s 3
 2474: push 3
 2475: argpush_s 4
 2476: action cbPrior
 2477: drop
 2478: argpush_b -6
 2479: action inc
 2480: rst
 2481: argpush_b -17
 2482: action isAttacked
 2483: jz -> 2489
 2484: argpush_b -2
 2485: push 1
 2486: argpush_s 3
 2487: action isLesser
 2488: drop
 2489: jz -> 2502
 2490: push 112
 2491: argpush_s 3
 2492: push 2
 2493: argpush_s 4
 2494: action cbPrior
 2495: drop
 2496: argpush_b -2
 2497: push 1
 2498: argpush_s 3
 2499: action set
 2500: drop
 2501: jmp -> 2463
 2502: argpush_b -17
 2503: action isAttacked
 2504: jz -> 2510
 2505: argpush_b -2
 2506: push 1
 2507: argpush_s 3
 2508: action isEqual
 2509: drop
 2510: jz -> 2523
 2511: push 113
 2512: argpush_s 3
 2513: push 2
 2514: argpush_s 4
 2515: action cbPrior
 2516: drop
 2517: argpush_b -2
 2518: push 2
 2519: argpush_s 3
 2520: action set
 2521: drop
 2522: jmp -> 2463
 2523: argpush_b -7
 2524: argpush_b -17
 2525: push 10
 2526: argpush_s 3
 2527: action isWithinNav
 2528: drop
 2529: jz -> 2531
 2530: jmp -> 2557
 2531: argpush_b -17
 2532: action isArrived
 2533: jz -> 2535
 2534: jmp -> 2643
 2535: argpush_b -3
 2536: push 1
 2537: argpush_s 3
 2538: action isEqual
 2539: drop
 2540: jz -> 2550
 2541: argpush_b -17
 2542: argpush_b -10
 2543: push 25
 2544: argpush_s 3
 2545: push 0
 2546: argpush_s 4
 2547: action teleport
 2548: drop
 2549: jmp -> 2729
 2550: argpush_b -17
 2551: argpush_b -13
 2552: push 63
 2553: argpush_s 3
 2554: action goto
 2555: drop
 2556: jmp_i -> 2463
 2557: argpush_b -17
 2558: action isDead
 2559: jz -> 2575
 2560: push 114
 2561: argpush_s 3
 2562: push 1
 2563: argpush_s 4
 2564: action cbPrior
 2565: drop
 2566: push 115
 2567: argpush_s 3
 2568: push 3
 2569: argpush_s 4
 2570: action cbPrior
 2571: drop
 2572: argpush_b -6
 2573: action inc
 2574: rst
 2575: argpush_b -17
 2576: action isAttacked
 2577: jz -> 2583
 2578: argpush_b -2
 2579: push 1
 2580: argpush_s 3
 2581: action isLesser
 2582: drop
 2583: jz -> 2596
 2584: push 116
 2585: argpush_s 3
 2586: push 2
 2587: argpush_s 4
 2588: action cbPrior
 2589: drop
 2590: argpush_b -2
 2591: push 1
 2592: argpush_s 3
 2593: action set
 2594: drop
 2595: jmp -> 2463
 2596: argpush_b -17
 2597: action isAttacked
 2598: jz -> 2604
 2599: argpush_b -2
 2600: push 1
 2601: argpush_s 3
 2602: action isEqual
 2603: drop
 2604: jz -> 2617
 2605: push 117
 2606: argpush_s 3
 2607: push 2
 2608: argpush_s 4
 2609: action cbPrior
 2610: drop
 2611: argpush_b -2
 2612: push 2
 2613: argpush_s 3
 2614: action set
 2615: drop
 2616: jmp -> 2463
 2617: argpush_b -17
 2618: action isArrived
 2619: jz -> 2621
 2620: jmp -> 2643
 2621: argpush_b -3
 2622: push 1
 2623: argpush_s 3
 2624: action isEqual
 2625: drop
 2626: jz -> 2636
 2627: argpush_b -17
 2628: argpush_b -10
 2629: push 25
 2630: argpush_s 3
 2631: push 0
 2632: argpush_s 4
 2633: action teleport
 2634: drop
 2635: jmp -> 2729
 2636: argpush_b -17
 2637: argpush_b -13
 2638: push 45
 2639: argpush_s 3
 2640: action goto
 2641: drop
 2642: jmp_i -> 2557
 2643: argpush_b -17
 2644: action isArrived
 2645: jz -> 2647
 2646: jmp -> 2769
 2647: argpush_b -17
 2648: action isAttacked
 2649: jz -> 2655
 2650: argpush_b -2
 2651: push 1
 2652: argpush_s 3
 2653: action isLesser
 2654: drop
 2655: jz -> 2668
 2656: push 118
 2657: argpush_s 3
 2658: push 2
 2659: argpush_s 4
 2660: action cbPrior
 2661: drop
 2662: argpush_b -2
 2663: push 1
 2664: argpush_s 3
 2665: action set
 2666: drop
 2667: jmp -> 2643
 2668: argpush_b -17
 2669: action isAttacked
 2670: jz -> 2676
 2671: argpush_b -2
 2672: push 1
 2673: argpush_s 3
 2674: action isEqual
 2675: drop
 2676: jz -> 2689
 2677: push 119
 2678: argpush_s 3
 2679: push 2
 2680: argpush_s 4
 2681: action cbPrior
 2682: drop
 2683: argpush_b -2
 2684: push 2
 2685: argpush_s 3
 2686: action set
 2687: drop
 2688: jmp -> 2643
 2689: argpush_b -17
 2690: action isDead
 2691: jz -> 2707
 2692: push 120
 2693: argpush_s 3
 2694: push 1
 2695: argpush_s 4
 2696: action cbPrior
 2697: drop
 2698: push 121
 2699: argpush_s 3
 2700: push 3
 2701: argpush_s 4
 2702: action cbPrior
 2703: drop
 2704: argpush_b -6
 2705: action inc
 2706: rst
 2707: argpush_b -3
 2708: push 1
 2709: argpush_s 3
 2710: action isEqual
 2711: drop
 2712: jz -> 2722
 2713: argpush_b -17
 2714: argpush_b -10
 2715: push 25
 2716: argpush_s 3
 2717: push 0
 2718: argpush_s 4
 2719: action teleport
 2720: drop
 2721: jmp -> 2729
 2722: argpush_b -17
 2723: argpush_b -12
 2724: push 65
 2725: argpush_s 3
 2726: action goto
 2727: drop
 2728: jmp_i -> 2643
 2729: argpush_b -17
 2730: action isArrived
 2731: jz -> 2733
 2732: jmp -> 2769
 2733: argpush_b -17
 2734: action isDead
 2735: jz -> 2751
 2736: push 122
 2737: argpush_s 3
 2738: push 1
 2739: argpush_s 4
 2740: action cbPrior
 2741: drop
 2742: push 123
 2743: argpush_s 3
 2744: push 3
 2745: argpush_s 4
 2746: action cbPrior
 2747: drop
 2748: argpush_b -6
 2749: action inc
 2750: rst
 2751: action isKeypress
 2752: jz -> 2762
 2753: argpush_b -17
 2754: argpush_b -8
 2755: push 0
 2756: argpush_s 3
 2757: push 0
 2758: argpush_s 4
 2759: action teleport
 2760: drop
 2761: jmp -> 2769
 2762: argpush_b -17
 2763: argpush_b -9
 2764: push 20
 2765: argpush_s 3
 2766: action goto
 2767: drop
 2768: jmp_i -> 2729
 2769: argpush_b -17
 2770: action isDead
 2771: jz -> 2787
 2772: push 124
 2773: argpush_s 3
 2774: push 1
 2775: argpush_s 4
 2776: action cbPrior
 2777: drop
 2778: push 125
 2779: argpush_s 3
 2780: push 3
 2781: argpush_s 4
 2782: action cbPrior
 2783: drop
 2784: argpush_b -6
 2785: action inc
 2786: rst
 2787: argpush_b -4
 2788: push 1
 2789: argpush_s 3
 2790: action isEqual
 2791: drop
 2792: jz -> 2803
 2793: argpush_b -17
 2794: argpush_s 2
 2795: action nearestEnemy
 2796: push 126
 2797: argpush_s 3
 2798: push 3
 2799: argpush_s 4
 2800: action cbPrior
 2801: drop
 2802: jmp -> 2806
 2803: argpush_b -17
 2804: action sit
 2805: jmp_i -> 2769
 2806: argpush_b -17
 2807: action isDead
 2808: jz -> 2824
 2809: push 127
 2810: argpush_s 3
 2811: push 1
 2812: argpush_s 4
 2813: action cbPrior
 2814: drop
 2815: push 128
 2816: argpush_s 3
 2817: push 3
 2818: argpush_s 4
 2819: action cbPrior
 2820: drop
 2821: argpush_b -6
 2822: action inc
 2823: rst
 2824: argpush_b -17
 2825: action allEnemyDead
 2826: jz -> 2828
 2827: rst
 2828: argpush_b -14
 2829: argpush_b -16
 2830: push 550
 2831: argpush_s 3
 2832: action isWithin
 2833: drop
 2834: neg
 2835: jz -> 2844
 2836: push 129
 2837: argpush_s 3
 2838: argpush_b -17
 2839: push 2
 2840: argpush_s 4
 2841: action cbFromPrior
 2842: drop
 2843: rst
 2844: argpush_s 2
 2845: action isDead
 2846: jz -> 2851
 2847: argpush_b -17
 2848: argpush_s 2
 2849: action nearestEnemy
 2850: jmp -> 2858
 2851: argpush_b -17
 2852: argpush_s 2
 2853: push 1
 2854: argpush_s 3
 2855: action attack
 2856: drop
 2857: jmp_i -> 2806
 2858: argpush_b -17
 2859: action isDead
 2860: jz -> 2876
 2861: push 130
 2862: argpush_s 3
 2863: push 1
 2864: argpush_s 4
 2865: action cbPrior
 2866: drop
 2867: push 131
 2868: argpush_s 3
 2869: push 3
 2870: argpush_s 4
 2871: action cbPrior
 2872: drop
 2873: argpush_b -6
 2874: action inc
 2875: rst
 2876: argpush_b -17
 2877: argpush_s 2
 2878: push 150
 2879: argpush_s 3
 2880: action isWithin
 2881: drop
 2882: jz -> 2884
 2883: jmp -> 2806
 2884: argpush_b -17
 2885: action isArrived
 2886: jz -> 2888
 2887: jmp -> 2899
 2888: argpush_b -17
 2889: action allEnemyDead
 2890: jz -> 2892
 2891: rst
 2892: argpush_b -17
 2893: argpush_b -8
 2894: push 25
 2895: argpush_s 3
 2896: action goto
 2897: drop
 2898: jmp_i -> 2858
 2899: argpush_b -17
 2900: action isDead
 2901: jz -> 2917
 2902: push 132
 2903: argpush_s 3
 2904: push 1
 2905: argpush_s 4
 2906: action cbPrior
 2907: drop
 2908: push 133
 2909: argpush_s 3
 2910: push 3
 2911: argpush_s 4
 2912: action cbPrior
 2913: drop
 2914: argpush_b -6
 2915: action inc
 2916: rst
 2917: argpush_b -17
 2918: argpush_s 2
 2919: push 150
 2920: argpush_s 3
 2921: action isWithin
 2922: drop
 2923: jz -> 2925
 2924: jmp -> 2806
 2925: argpush_b -16
 2926: action isShot
 2927: jz -> 2932
 2928: argpush_b -17
 2929: argpush_s 2
 2930: action nearestEnemy
 2931: jmp -> 2806
 2932: argpush_b -17
 2933: action isShot
 2934: jz -> 2939
 2935: argpush_b -17
 2936: argpush_s 2
 2937: action nearestEnemy
 2938: jmp -> 2806
 2939: argpush_b -17
 2940: action sit
 2941: jmp_i -> 2899
 2942: jmp -> 2943
 2943: argpush_b -3
 2944: argpush_b -5
 2945: push 42
 2946: argpush_s 1
 2947: action isWithinSqNav
 2948: drop
 2949: jz -> 2956
 2950: argpush_b -2
 2951: push 2
 2952: argpush_s 1
 2953: action set
 2954: drop
 2955: rst
 2956: argpush_b -3
 2957: argpush_b -4
 2958: push 42
 2959: argpush_s 1
 2960: action isWithinSqNav
 2961: drop
 2962: jz -> 2969
 2963: argpush_b -2
 2964: push 1
 2965: argpush_s 1
 2966: action set
 2967: drop
 2968: rst
 2969: action null
 2970: jmp_i -> 2943
 2971: adjust 1
 2972: jmp -> 2973
 2973: argpush_b -6
 2974: push 1
 2975: argpush_s 2
 2976: push 10
 2977: argpush_s 3
 2978: action hpLesser
 2979: drop
 2980: jz -> 2996
 2981: argpush_b -2
 2982: push 1
 2983: argpush_s 2
 2984: action set
 2985: drop
 2986: action pushCam
 2987: push 134
 2988: argpush_s 2
 2989: push 3
 2990: argpush_s 3
 2991: action cbPrior
 2992: drop
 2993: argpush_s 1
 2994: action startTimer
 2995: jmp -> 2998
 2996: action null
 2997: jmp_i -> 2973
 2998: argpush_b -6
 2999: action isDead
 3000: jz -> 3009
 3001: argpush_b -4
 3002: push 1
 3003: argpush_s 2
 3004: action set
 3005: drop
 3006: argpush_s 1
 3007: action startTimer
 3008: jmp -> 3033
 3009: action isCBEmpty
 3010: jz -> 3021
 3011: argpush_b -6
 3012: action destroy
 3013: argpush_b -4
 3014: push 1
 3015: argpush_s 2
 3016: action set
 3017: drop
 3018: argpush_s 1
 3019: action startTimer
 3020: jmp -> 3033
 3021: argpush_b -3
 3022: push 500
 3023: argpush_s 2
 3024: push 0
 3025: argpush_s 3
 3026: push 0
 3027: argpush_s 4
 3028: push 18000
 3029: argpush_s 5
 3030: action camPosDir
 3031: drop
 3032: jmp_i -> 2998
 3033: argpush_s 1
 3034: push 5
 3035: argpush_s 2
 3036: action timeGreater
 3037: drop
 3038: jz -> 3049
 3039: push 135
 3040: argpush_s 2
 3041: argpush_b -5
 3042: push 3
 3043: argpush_s 3
 3044: action cbFromPrior
 3045: drop
 3046: argpush_s 1
 3047: action startTimer
 3048: jmp -> 3061
 3049: argpush_b -3
 3050: push 500
 3051: argpush_s 2
 3052: push 0
 3053: argpush_s 3
 3054: push 0
 3055: argpush_s 4
 3056: push 18000
 3057: argpush_s 5
 3058: action camPosDir
 3059: drop
 3060: jmp_i -> 3033
 3061: argpush_s 1
 3062: push 15
 3063: argpush_s 2
 3064: action timeGreater
 3065: drop
 3066: jz -> 3068
 3067: rst
 3068: argpush_b -3
 3069: push 500
 3070: argpush_s 2
 3071: push 0
 3072: argpush_s 3
 3073: push 0
 3074: argpush_s 4
 3075: push 18000
 3076: argpush_s 5
 3077: action camPosDir
 3078: drop
 3079: jmp_i -> 3061
 3080: adjust 3
 3081: jmp -> 3082
 3082: action true
 3083: jz -> 3097
 3084: argpush_b -13
 3085: push 3
 3086: argpush_s 4
 3087: push 3
 3088: argpush_s 5
 3089: action setSkill
 3090: drop
 3091: argpush_b -13
 3092: push 3
 3093: argpush_s 4
 3094: action setAgg
 3095: drop
 3096: jmp -> 3100
 3097: argpush_b -13
 3098: action sit
 3099: jmp_i -> 3082
 3100: argpush_b -13
 3101: action isDead
 3102: jz -> 3106
 3103: argpush_b -6
 3104: action inc
 3105: rst
 3106: argpush_b -4
 3107: push 2
 3108: argpush_s 4
 3109: action isEqual
 3110: drop
 3111: jz -> 3113
 3112: jmp -> 3131
 3113: argpush_b -13
 3114: action isAttacked
 3115: jz -> 3120
 3116: argpush_b -13
 3117: argpush_s 2
 3118: action whoAttacked
 3119: jmp -> 3263
 3120: argpush_b -13
 3121: argpush_b -12
 3122: push 20
 3123: argpush_s 4
 3124: action isWithin
 3125: drop
 3126: jz -> 3128
 3127: jmp -> 3297
 3128: argpush_b -13
 3129: action sit
 3130: jmp_i -> 3100
 3131: argpush_b -13
 3132: action isDead
 3133: jz -> 3137
 3134: argpush_b -6
 3135: action inc
 3136: rst
 3137: argpush_b -13
 3138: action isAttacked
 3139: jz -> 3144
 3140: argpush_b -13
 3141: argpush_s 2
 3142: action whoAttacked
 3143: jmp -> 3263
 3144: argpush_b -7
 3145: argpush_b -13
 3146: push 20
 3147: argpush_s 4
 3148: action isWithinNav
 3149: drop
 3150: jz -> 3156
 3151: argpush_b -3
 3152: push 1
 3153: argpush_s 4
 3154: action isLesser
 3155: drop
 3156: jz -> 3191
 3157: push 136
 3158: argpush_s 4
 3159: argpush_b -12
 3160: push 3
 3161: argpush_s 5
 3162: action cbFromPrior
 3163: drop
 3164: push 137
 3165: argpush_s 4
 3166: argpush_b -13
 3167: push 3
 3168: argpush_s 5
 3169: action cbFromPrior
 3170: drop
 3171: push 138
 3172: argpush_s 4
 3173: argpush_b -12
 3174: push 3
 3175: argpush_s 5
 3176: action cbFromPrior
 3177: drop
 3178: push 139
 3179: argpush_s 4
 3180: argpush_b -13
 3181: push 3
 3182: argpush_s 5
 3183: action cbFromPrior
 3184: drop
 3185: argpush_b -3
 3186: push 1
 3187: argpush_s 4
 3188: action set
 3189: drop
 3190: jmp -> 3131
 3191: argpush_b -13
 3192: action isArrived
 3193: jz -> 3201
 3194: argpush_s 1
 3195: action startTimer
 3196: push 2
 3197: argpush_s 4
 3198: action reveal
 3199: drop
 3200: jmp -> 3208
 3201: argpush_b -13
 3202: argpush_b -9
 3203: push 30
 3204: argpush_s 4
 3205: action goto
 3206: drop
 3207: jmp_i -> 3131
 3208: argpush_b -13
 3209: action isDead
 3210: jz -> 3214
 3211: argpush_b -6
 3212: action inc
 3213: rst
 3214: action isCBEmpty
 3215: jz -> 3224
 3216: argpush_b -5
 3217: push 1
 3218: argpush_s 4
 3219: action set
 3220: drop
 3221: argpush_s 1
 3222: action startTimer
 3223: jmp -> 3227
 3224: argpush_b -13
 3225: action sit
 3226: jmp_i -> 3208
 3227: argpush_b -13
 3228: action isDead
 3229: jz -> 3233
 3230: argpush_b -6
 3231: action inc
 3232: rst
 3233: argpush_b -13
 3234: action isAttacked
 3235: jz -> 3240
 3236: argpush_b -13
 3237: argpush_s 2
 3238: action whoAttacked
 3239: jmp -> 3263
 3240: argpush_s 1
 3241: push 5
 3242: argpush_s 4
 3243: action timeGreater
 3244: drop
 3245: jz -> 3249
 3246: argpush_s 1
 3247: action startTimer
 3248: jmp -> 3297
 3249: argpush_b -2
 3250: push 1
 3251: argpush_s 4
 3252: action isEqual
 3253: drop
 3254: jz -> 3256
 3255: jmp -> 3297
 3256: argpush_b -13
 3257: argpush_b -10
 3258: push 1
 3259: argpush_s 4
 3260: action attack
 3261: drop
 3262: jmp_i -> 3227
 3263: argpush_b -13
 3264: action isDead
 3265: jz -> 3269
 3266: argpush_b -6
 3267: action inc
 3268: rst
 3269: argpush_s 2
 3270: argpush_b -12
 3271: action isEqualId
 3272: jz -> 3276
 3273: argpush_s 1
 3274: action startTimer
 3275: jmp -> 3297
 3276: argpush_s 2
 3277: argpush_b -11
 3278: action isEqualId
 3279: jz -> 3283
 3280: argpush_s 1
 3281: action startTimer
 3282: jmp -> 3325
 3283: argpush_s 2
 3284: argpush_b -12
 3285: action isEqualId
 3286: neg
 3287: jz -> 3289
 3288: jmp -> 3293
 3289: argpush_s 2
 3290: argpush_b -11
 3291: action isEqualId
 3292: neg
 3293: jz -> 3295
 3294: jmp -> 3227
 3295: action null
 3296: jmp_i -> 3263
 3297: argpush_b -13
 3298: action isDead
 3299: jz -> 3303
 3300: argpush_b -6
 3301: action inc
 3302: rst
 3303: argpush_b -13
 3304: action isShot
 3305: jz -> 3309
 3306: argpush_s 1
 3307: action startTimer
 3308: jmp -> 3297
 3309: argpush_s 1
 3310: push 10
 3311: argpush_s 4
 3312: action timeGreater
 3313: drop
 3314: jz -> 3318
 3315: argpush_s 1
 3316: action startTimer
 3317: jmp -> 3227
 3318: argpush_b -13
 3319: argpush_b -12
 3320: push 1
 3321: argpush_s 4
 3322: action attack
 3323: drop
 3324: jmp_i -> 3297
 3325: argpush_b -13
 3326: action isDead
 3327: jz -> 3331
 3328: argpush_b -6
 3329: action inc
 3330: rst
 3331: argpush_b -13
 3332: action isAttacked
 3333: jz -> 3338
 3334: argpush_b -13
 3335: argpush_s 2
 3336: action whoAttacked
 3337: jmp -> 3263
 3338: argpush_b -13
 3339: action isShot
 3340: jz -> 3344
 3341: argpush_s 1
 3342: action startTimer
 3343: jmp -> 3297
 3344: argpush_s 1
 3345: push 10
 3346: argpush_s 4
 3347: action timeGreater
 3348: drop
 3349: jz -> 3353
 3350: argpush_s 1
 3351: action startTimer
 3352: jmp -> 3227
 3353: argpush_b -13
 3354: argpush_b -11
 3355: push 1
 3356: argpush_s 4
 3357: action attack
 3358: drop
 3359: jmp_i -> 3325
 3360: adjust 2
 3361: jmp -> 3362
 3362: action true
 3363: jz -> 3377
 3364: argpush_b -11
 3365: push 3
 3366: argpush_s 3
 3367: push 3
 3368: argpush_s 4
 3369: action setSkill
 3370: drop
 3371: argpush_b -11
 3372: push 3
 3373: argpush_s 3
 3374: action setAgg
 3375: drop
 3376: jmp -> 3380
 3377: argpush_b -11
 3378: action sit
 3379: jmp_i -> 3362
 3380: argpush_b -11
 3381: action isDead
 3382: jz -> 3386
 3383: argpush_b -5
 3384: action inc
 3385: rst
 3386: argpush_b -3
 3387: push 2
 3388: argpush_s 3
 3389: action isEqual
 3390: drop
 3391: jz -> 3395
 3392: argpush_s 1
 3393: action startTimer
 3394: jmp -> 3420
 3395: argpush_b -11
 3396: action isAttacked
 3397: jz -> 3402
 3398: argpush_b -11
 3399: argpush_s 2
 3400: action whoAttacked
 3401: jmp -> 3515
 3402: argpush_b -11
 3403: argpush_b -10
 3404: push 20
 3405: argpush_s 3
 3406: action isWithin
 3407: drop
 3408: jz -> 3410
 3409: jmp -> 3550
 3410: argpush_b -5
 3411: push 1
 3412: argpush_s 3
 3413: action isEqual
 3414: drop
 3415: jz -> 3417
 3416: jmp -> 3435
 3417: argpush_b -11
 3418: action sit
 3419: jmp_i -> 3380
 3420: argpush_b -11
 3421: action isDead
 3422: jz -> 3426
 3423: argpush_b -5
 3424: action inc
 3425: rst
 3426: argpush_s 1
 3427: push 1
 3428: argpush_s 3
 3429: action timeGreater
 3430: drop
 3431: jz -> 3433
 3432: jmp -> 3435
 3433: action null
 3434: jmp_i -> 3420
 3435: argpush_b -11
 3436: action isDead
 3437: jz -> 3441
 3438: argpush_b -5
 3439: action inc
 3440: rst
 3441: argpush_b -11
 3442: action isAttacked
 3443: jz -> 3448
 3444: argpush_b -11
 3445: argpush_s 2
 3446: action whoAttacked
 3447: jmp -> 3515
 3448: argpush_b -11
 3449: action isArrived
 3450: jz -> 3454
 3451: argpush_s 1
 3452: action startTimer
 3453: jmp -> 3461
 3454: argpush_b -11
 3455: argpush_b -7
 3456: push 30
 3457: argpush_s 3
 3458: action goto
 3459: drop
 3460: jmp_i -> 3435
 3461: argpush_b -11
 3462: action isDead
 3463: jz -> 3467
 3464: argpush_b -5
 3465: action inc
 3466: rst
 3467: argpush_b -4
 3468: push 1
 3469: argpush_s 3
 3470: action isEqual
 3471: drop
 3472: jz -> 3476
 3473: argpush_s 1
 3474: action startTimer
 3475: jmp -> 3479
 3476: argpush_b -11
 3477: action sit
 3478: jmp_i -> 3461
 3479: argpush_b -11
 3480: action isDead
 3481: jz -> 3485
 3482: argpush_b -5
 3483: action inc
 3484: rst
 3485: argpush_b -11
 3486: action isAttacked
 3487: jz -> 3492
 3488: argpush_b -11
 3489: argpush_s 2
 3490: action whoAttacked
 3491: jmp -> 3515
 3492: argpush_s 1
 3493: push 8
 3494: argpush_s 3
 3495: action timeGreater
 3496: drop
 3497: jz -> 3501
 3498: argpush_s 1
 3499: action startTimer
 3500: jmp -> 3550
 3501: argpush_b -2
 3502: push 1
 3503: argpush_s 3
 3504: action isEqual
 3505: drop
 3506: jz -> 3508
 3507: jmp -> 3550
 3508: argpush_b -11
 3509: argpush_b -9
 3510: push 1
 3511: argpush_s 3
 3512: action attack
 3513: drop
 3514: jmp_i -> 3479
 3515: argpush_b -11
 3516: action isDead
 3517: jz -> 3521
 3518: argpush_b -5
 3519: action inc
 3520: rst
 3521: argpush_b -10
 3522: argpush_s 2
 3523: action isEqualId
 3524: jz -> 3528
 3525: argpush_s 1
 3526: action startTimer
 3527: jmp -> 3550
 3528: argpush_b -8
 3529: argpush_s 2
 3530: action isEqualId
 3531: jz -> 3535
 3532: argpush_s 1
 3533: action startTimer
 3534: jmp -> 3578
 3535: argpush_b -10
 3536: argpush_s 2
 3537: action isEqualId
 3538: neg
 3539: jz -> 3544
 3540: argpush_b -8
 3541: argpush_s 2
 3542: action isEqualId
 3543: neg
 3544: jz -> 3548
 3545: argpush_s 1
 3546: action startTimer
 3547: jmp -> 3479
 3548: action null
 3549: jmp_i -> 3515
 3550: argpush_b -11
 3551: action isDead
 3552: jz -> 3556
 3553: argpush_b -5
 3554: action inc
 3555: rst
 3556: argpush_b -11
 3557: action isShot
 3558: jz -> 3562
 3559: argpush_s 1
 3560: action startTimer
 3561: jmp -> 3550
 3562: argpush_s 1
 3563: push 8
 3564: argpush_s 3
 3565: action timeGreater
 3566: drop
 3567: jz -> 3571
 3568: argpush_s 1
 3569: action startTimer
 3570: jmp -> 3479
 3571: argpush_b -11
 3572: argpush_b -10
 3573: push 1
 3574: argpush_s 3
 3575: action attack
 3576: drop
 3577: jmp_i -> 3550
 3578: argpush_b -11
 3579: action isDead
 3580: jz -> 3584
 3581: argpush_b -5
 3582: action inc
 3583: rst
 3584: argpush_b -11
 3585: action isShot
 3586: jz -> 3590
 3587: argpush_s 1
 3588: action startTimer
 3589: jmp -> 3578
 3590: argpush_s 1
 3591: push 10
 3592: argpush_s 3
 3593: action timeGreater
 3594: drop
 3595: jz -> 3599
 3596: argpush_s 1
 3597: action startTimer
 3598: jmp -> 3479
 3599: argpush_b -11
 3600: argpush_b -8
 3601: push 0
 3602: argpush_s 3
 3603: action attack
 3604: drop
 3605: jmp_i -> 3578
 3606: adjust 2
 3607: jmp -> 3608
 3608: action true
 3609: jz -> 3623
 3610: argpush_b -5
 3611: push 3
 3612: argpush_s 3
 3613: push 3
 3614: argpush_s 4
 3615: action setSkill
 3616: drop
 3617: argpush_b -5
 3618: push 3
 3619: argpush_s 3
 3620: action setAgg
 3621: drop
 3622: jmp -> 3626
 3623: argpush_b -5
 3624: action sit
 3625: jmp_i -> 3608
 3626: argpush_b -5
 3627: action isDead
 3628: jz -> 3632
 3629: argpush_b -3
 3630: action inc
 3631: rst
 3632: argpush_b -5
 3633: action isAttacked
 3634: jz -> 3639
 3635: argpush_b -5
 3636: argpush_s 2
 3637: action whoAttacked
 3638: jmp -> 3711
 3639: argpush_b -3
 3640: push 1
 3641: argpush_s 3
 3642: action isEqual
 3643: drop
 3644: jz -> 3646
 3645: jmp -> 3649
 3646: argpush_b -5
 3647: action sit
 3648: jmp_i -> 3626
 3649: argpush_b -5
 3650: action isDead
 3651: jz -> 3655
 3652: argpush_b -3
 3653: action inc
 3654: rst
 3655: argpush_b -5
 3656: action isAttacked
 3657: jz -> 3662
 3658: argpush_b -5
 3659: argpush_s 2
 3660: action whoAttacked
 3661: jmp -> 3711
 3662: argpush_b -5
 3663: action isArrived
 3664: jz -> 3668
 3665: argpush_s 1
 3666: action startTimer
 3667: jmp -> 3675
 3668: argpush_b -5
 3669: argpush_b -4
 3670: push 25
 3671: argpush_s 3
 3672: action goto
 3673: drop
 3674: jmp_i -> 3649
 3675: argpush_b -5
 3676: action isDead
 3677: jz -> 3681
 3678: argpush_b -3
 3679: action inc
 3680: rst
 3681: argpush_b -5
 3682: action isAttacked
 3683: jz -> 3688
 3684: argpush_b -5
 3685: argpush_s 2
 3686: action whoAttacked
 3687: jmp -> 3711
 3688: argpush_s 1
 3689: push 4
 3690: argpush_s 3
 3691: action timeGreater
 3692: drop
 3693: jz -> 3697
 3694: argpush_s 1
 3695: action startTimer
 3696: jmp -> 3747
 3697: argpush_b -2
 3698: push 1
 3699: argpush_s 3
 3700: action isEqual
 3701: drop
 3702: jz -> 3704
 3703: jmp -> 3747
 3704: argpush_b -5
 3705: argpush_b -6
 3706: push 1
 3707: argpush_s 3
 3708: action attack
 3709: drop
 3710: jmp_i -> 3675
 3711: argpush_b -5
 3712: action isDead
 3713: jz -> 3717
 3714: argpush_b -3
 3715: action inc
 3716: rst
 3717: argpush_s 2
 3718: argpush_b -8
 3719: action isEqualId
 3720: jz -> 3724
 3721: argpush_s 1
 3722: action startTimer
 3723: jmp -> 3747
 3724: argpush_s 2
 3725: argpush_b -7
 3726: action isEqualId
 3727: jz -> 3731
 3728: argpush_s 1
 3729: action startTimer
 3730: jmp -> 3775
 3731: argpush_s 2
 3732: argpush_b -8
 3733: action isEqualId
 3734: neg
 3735: jz -> 3737
 3736: jmp -> 3741
 3737: argpush_s 2
 3738: argpush_b -7
 3739: action isEqualId
 3740: neg
 3741: jz -> 3745
 3742: argpush_s 1
 3743: action startTimer
 3744: jmp -> 3675
 3745: action null
 3746: jmp_i -> 3711
 3747: argpush_b -5
 3748: action isDead
 3749: jz -> 3753
 3750: argpush_b -3
 3751: action inc
 3752: rst
 3753: argpush_s 1
 3754: push 8
 3755: argpush_s 3
 3756: action timeGreater
 3757: drop
 3758: jz -> 3762
 3759: argpush_s 1
 3760: action startTimer
 3761: jmp -> 3675
 3762: argpush_b -5
 3763: action isAttacked
 3764: jz -> 3768
 3765: argpush_s 1
 3766: action startTimer
 3767: jmp -> 3747
 3768: argpush_b -5
 3769: argpush_b -8
 3770: push 1
 3771: argpush_s 3
 3772: action attack
 3773: drop
 3774: jmp_i -> 3747
 3775: argpush_b -5
 3776: action isDead
 3777: jz -> 3781
 3778: argpush_b -3
 3779: action inc
 3780: rst
 3781: argpush_s 1
 3782: push 10
 3783: argpush_s 3
 3784: action timeGreater
 3785: drop
 3786: jz -> 3790
 3787: argpush_s 1
 3788: action startTimer
 3789: jmp -> 3675
 3790: argpush_b -5
 3791: action isShot
 3792: jz -> 3796
 3793: argpush_s 1
 3794: action startTimer
 3795: jmp -> 3711
 3796: argpush_b -5
 3797: argpush_b -7
 3798: push 1
 3799: argpush_s 3
 3800: action attack
 3801: drop
 3802: jmp_i -> 3775
 3803: adjust 2
 3804: jmp -> 3805
 3805: action true
 3806: jz -> 3820
 3807: argpush_b -5
 3808: push 2
 3809: argpush_s 3
 3810: push 2
 3811: argpush_s 4
 3812: action setSkill
 3813: drop
 3814: argpush_b -5
 3815: push 2
 3816: argpush_s 3
 3817: action setAgg
 3818: drop
 3819: jmp -> 3823
 3820: argpush_b -5
 3821: action sit
 3822: jmp_i -> 3805
 3823: argpush_b -5
 3824: action isDead
 3825: jz -> 3829
 3826: argpush_b -3
 3827: action inc
 3828: rst
 3829: argpush_b -5
 3830: action isAttacked
 3831: jz -> 3836
 3832: argpush_b -5
 3833: argpush_s 2
 3834: action whoAttacked
 3835: jmp -> 3908
 3836: argpush_b -3
 3837: push 2
 3838: argpush_s 3
 3839: action isGreater
 3840: drop
 3841: jz -> 3843
 3842: jmp -> 3846
 3843: argpush_b -5
 3844: action sit
 3845: jmp_i -> 3823
 3846: argpush_b -5
 3847: action isDead
 3848: jz -> 3852
 3849: argpush_b -3
 3850: action inc
 3851: rst
 3852: argpush_b -5
 3853: action isArrived
 3854: jz -> 3858
 3855: argpush_s 1
 3856: action startTimer
 3857: jmp -> 3872
 3858: argpush_b -5
 3859: action isAttacked
 3860: jz -> 3865
 3861: argpush_b -5
 3862: argpush_s 2
 3863: action whoAttacked
 3864: jmp -> 3908
 3865: argpush_b -5
 3866: argpush_b -4
 3867: push 45
 3868: argpush_s 3
 3869: action goto
 3870: drop
 3871: jmp_i -> 3846
 3872: argpush_b -5
 3873: action isDead
 3874: jz -> 3878
 3875: argpush_b -3
 3876: action inc
 3877: rst
 3878: argpush_b -5
 3879: action isAttacked
 3880: jz -> 3885
 3881: argpush_b -5
 3882: argpush_s 2
 3883: action whoAttacked
 3884: jmp -> 3908
 3885: argpush_s 1
 3886: push 10
 3887: argpush_s 3
 3888: action timeGreater
 3889: drop
 3890: jz -> 3894
 3891: argpush_s 1
 3892: action startTimer
 3893: jmp -> 3944
 3894: argpush_b -2
 3895: push 1
 3896: argpush_s 3
 3897: action isEqual
 3898: drop
 3899: jz -> 3901
 3900: jmp -> 3944
 3901: argpush_b -5
 3902: argpush_b -6
 3903: push 1
 3904: argpush_s 3
 3905: action attack
 3906: drop
 3907: jmp_i -> 3872
 3908: argpush_b -5
 3909: action isDead
 3910: jz -> 3914
 3911: argpush_b -3
 3912: action inc
 3913: rst
 3914: argpush_s 2
 3915: argpush_b -8
 3916: action isEqualId
 3917: jz -> 3921
 3918: argpush_s 1
 3919: action startTimer
 3920: jmp -> 3944
 3921: argpush_s 2
 3922: argpush_b -7
 3923: action isEqualId
 3924: jz -> 3928
 3925: argpush_s 1
 3926: action startTimer
 3927: jmp -> 3966
 3928: argpush_s 2
 3929: argpush_b -8
 3930: action isEqualId
 3931: neg
 3932: jz -> 3934
 3933: jmp -> 3938
 3934: argpush_s 2
 3935: argpush_b -7
 3936: action isEqualId
 3937: neg
 3938: jz -> 3942
 3939: argpush_s 1
 3940: action startTimer
 3941: jmp -> 3872
 3942: action null
 3943: jmp_i -> 3908
 3944: argpush_b -5
 3945: action isDead
 3946: jz -> 3950
 3947: argpush_b -3
 3948: action inc
 3949: rst
 3950: argpush_s 1
 3951: push 5
 3952: argpush_s 3
 3953: action timeGreater
 3954: drop
 3955: jz -> 3959
 3956: argpush_s 1
 3957: action startTimer
 3958: jmp -> 3872
 3959: argpush_b -5
 3960: argpush_b -8
 3961: push 1
 3962: argpush_s 3
 3963: action attack
 3964: drop
 3965: jmp_i -> 3944
 3966: argpush_b -5
 3967: action isDead
 3968: jz -> 3972
 3969: argpush_b -3
 3970: action inc
 3971: rst
 3972: argpush_s 1
 3973: push 5
 3974: argpush_s 3
 3975: action timeGreater
 3976: drop
 3977: jz -> 3981
 3978: argpush_s 1
 3979: action startTimer
 3980: jmp -> 3872
 3981: argpush_b -5
 3982: argpush_b -7
 3983: push 1
 3984: argpush_s 3
 3985: action attack
 3986: drop
 3987: jmp_i -> 3966
 3988: jmp -> 3989
 3989: argpush_b -7
 3990: action isDead
 3991: jz -> 4005
 3992: push 140
 3993: argpush_s 1
 3994: push 1
 3995: argpush_s 2
 3996: action cbPrior
 3997: drop
 3998: push 10
 3999: argpush_s 1
 4000: push 1
 4001: argpush_s 2
 4002: action failAllObj
 4003: drop
 4004: rst
 4005: argpush_b -2
 4006: push 1
 4007: argpush_s 1
 4008: action isEqual
 4009: drop
 4010: jz -> 4018
 4011: push 15
 4012: argpush_s 1
 4013: push 4
 4014: argpush_s 2
 4015: action failAllObj
 4016: drop
 4017: rst
 4018: argpush_b -3
 4019: push 2
 4020: argpush_s 1
 4021: action isEqual
 4022: drop
 4023: jz -> 4029
 4024: push 1
 4025: argpush_s 1
 4026: action success
 4027: drop
 4028: jmp -> 4051
 4029: argpush_b -3
 4030: push 1
 4031: argpush_s 1
 4032: action isEqual
 4033: drop
 4034: jz -> 4049
 4035: push 141
 4036: argpush_s 1
 4037: argpush_b -6
 4038: push 1
 4039: argpush_s 2
 4040: action cbFromPrior
 4041: drop
 4042: push 10
 4043: argpush_s 1
 4044: push 3
 4045: argpush_s 2
 4046: action failAllObj
 4047: drop
 4048: rst
 4049: action null
 4050: jmp_i -> 3989
 4051: argpush_b -7
 4052: action isDead
 4053: jz -> 4067
 4054: push 142
 4055: argpush_s 1
 4056: push 1
 4057: argpush_s 2
 4058: action cbPrior
 4059: drop
 4060: push 10
 4061: argpush_s 1
 4062: push 1
 4063: argpush_s 2
 4064: action failAllObj
 4065: drop
 4066: rst
 4067: argpush_b -2
 4068: push 1
 4069: argpush_s 1
 4070: action isEqual
 4071: drop
 4072: jz -> 4080
 4073: push 15
 4074: argpush_s 1
 4075: push 4
 4076: argpush_s 2
 4077: action failAllObj
 4078: drop
 4079: rst
 4080: argpush_b -4
 4081: push 1
 4082: argpush_s 1
 4083: action isEqual
 4084: drop
 4085: jz -> 4093
 4086: push 15
 4087: argpush_s 1
 4088: push 5
 4089: argpush_s 2
 4090: action failAllObj
 4091: drop
 4092: rst
 4093: argpush_b -5
 4094: push 5
 4095: argpush_s 1
 4096: action isGreater
 4097: drop
 4098: jz -> 4104
 4099: argpush_b -4
 4100: push 1
 4101: argpush_s 1
 4102: action isLesser
 4103: drop
 4104: jz -> 4128
 4105: push 143
 4106: argpush_s 1
 4107: argpush_b -6
 4108: push 1
 4109: argpush_s 2
 4110: action cbFromPrior
 4111: drop
 4112: push 144
 4113: argpush_s 1
 4114: argpush_b -7
 4115: push 3
 4116: argpush_s 2
 4117: action cbFromPrior
 4118: drop
 4119: push 2
 4120: argpush_s 1
 4121: action success
 4122: drop
 4123: push 10
 4124: argpush_s 1
 4125: action successAll
 4126: drop
 4127: rst
 4128: action null
 4129: jmp_i -> 4051
