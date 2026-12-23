# T11.MSN  FSM: 2796 instructions, 95 actions, 67 machines
actions: null, behave, attack, sit, goto, follow, guard, evade, driveControl, camObjObj, camObjDir, camPosObj, camPosDir, camTransObj, camTransDir, do, set, inc, dec, rand, success, successAll, fail, failAll, reveal, playMovie, setId, setHeliHeight, setSkill, setAgg, setUserRadar, setSiren, setAvoid, whoAttacked, whoRammed, whoShot, nearestEnemy, nearestBlg, destroy, control, controlAll, startTimer, cb, teleport, teleportOffset, triggerGate, toggleAvoid, cbFrom, salvage, pushCam, popCam, setMaxAttackers, true, false, failAllObj, isEqual, isGreater, isLesser, isEqualId, timeLesser, timeGreater, test, isWithin, isWithinNav, isWithinSqNav, isWithinEnemy, isAttacked, isShot, isRammed, hpLesser, isDead, allBlgDead, allEnemyDead, ammoLesser, isArrived, isAtFollow, camIsArrived, controlDone, isLit, isCBEmpty, canSee, isAirborne, isKeypress, camF12, killCB, cbPrior, cbFromPrior, isGroovesFault, setLights, hide, startCar, race, setArtillery, setArtilleryRate, stopCB
machines (start, nargs): 2579/2, 2579/2, 2579/2, 2579/2, 2579/2, 2579/2, 2579/2, 2579/2, 2579/2, 2579/2, 2579/2, 2579/2, 2579/2, 2579/2, 2579/2, 2579/2, 2579/2, 2579/2, 2579/2, 2579/2, 2180/8, 2180/8, 2252/7, 2252/7, 2324/5, 2324/5, 2324/5, 2324/5, 2324/5, 2324/5, 2324/5, 2324/5, 2324/5, 2425/6, 2519/3, 2563/2, 2616/4, 2681/4, 227/1, 137/1, 467/1, 743/2, 1473/1, 1473/1, 1473/1, 1473/1, 1473/1, 1473/1, 1473/1, 1473/1, 1473/1, 1473/1, 1473/1, 1473/1, 1473/1, 1253/3, 1253/3, 1253/3, 1253/3, 1253/3, 1253/3, 2152/2, 2152/2, 2152/2, 2152/2, 2152/2, 2152/2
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
 2181: argpush_b -2
 2182: argpush_b -8
 2183: push 150
 2184: argpush_s 1
 2185: action isWithinNav
 2186: drop
 2187: jz -> 2204
 2188: argpush_b -9
 2189: push 1
 2190: argpush_s 1
 2191: push 1
 2192: argpush_s 2
 2193: action setSkill
 2194: drop
 2195: argpush_b -9
 2196: push 1
 2197: argpush_s 1
 2198: action setAgg
 2199: drop
 2200: argpush_b -9
 2201: argpush_b -3
 2202: action setHeliHeight
 2203: jmp -> 2207
 2204: argpush_b -9
 2205: action sit
 2206: jmp_i -> 2181
 2207: argpush_b -9
 2208: action isDead
 2209: jz -> 2211
 2210: rst
 2211: argpush_b -8
 2212: argpush_b -6
 2213: push 350
 2214: argpush_s 1
 2215: action isWithin
 2216: drop
 2217: jz -> 2219
 2218: jmp -> 2226
 2219: argpush_b -9
 2220: argpush_b -8
 2221: push 1
 2222: argpush_s 1
 2223: action attack
 2224: drop
 2225: jmp_i -> 2207
 2226: argpush_b -9
 2227: action isDead
 2228: jz -> 2230
 2229: rst
 2230: argpush_b -9
 2231: action isArrived
 2232: jz -> 2239
 2233: argpush_b -9
 2234: push 0
 2235: argpush_s 1
 2236: action setHeliHeight
 2237: drop
 2238: jmp -> 2246
 2239: argpush_b -9
 2240: argpush_b -4
 2241: push 25
 2242: argpush_s 1
 2243: action goto
 2244: drop
 2245: jmp_i -> 2226
 2246: action true
 2247: jz -> 2249
 2248: rst
 2249: argpush_b -9
 2250: action sit
 2251: jmp_i -> 2246
 2252: jmp -> 2253
 2253: argpush_b -8
 2254: argpush_b -7
 2255: push 400
 2256: argpush_s 1
 2257: action isWithin
 2258: drop
 2259: jz -> 2276
 2260: argpush_b -8
 2261: push 1
 2262: argpush_s 1
 2263: push 1
 2264: argpush_s 2
 2265: action setSkill
 2266: drop
 2267: argpush_b -8
 2268: push 1
 2269: argpush_s 1
 2270: action setAgg
 2271: drop
 2272: argpush_b -8
 2273: argpush_b -2
 2274: action setHeliHeight
 2275: jmp -> 2279
 2276: argpush_b -8
 2277: action sit
 2278: jmp_i -> 2253
 2279: argpush_b -8
 2280: action isDead
 2281: jz -> 2283
 2282: rst
 2283: argpush_b -5
 2284: argpush_b -7
 2285: push 400
 2286: argpush_s 1
 2287: action isWithin
 2288: drop
 2289: jz -> 2291
 2290: jmp -> 2298
 2291: argpush_b -8
 2292: argpush_b -7
 2293: push 1
 2294: argpush_s 1
 2295: action attack
 2296: drop
 2297: jmp_i -> 2279
 2298: argpush_b -8
 2299: action isDead
 2300: jz -> 2302
 2301: rst
 2302: argpush_b -8
 2303: action isArrived
 2304: jz -> 2311
 2305: argpush_b -8
 2306: push 0
 2307: argpush_s 1
 2308: action setHeliHeight
 2309: drop
 2310: jmp -> 2318
 2311: argpush_b -8
 2312: argpush_b -3
 2313: push 25
 2314: argpush_s 1
 2315: action goto
 2316: drop
 2317: jmp_i -> 2298
 2318: action true
 2319: jz -> 2321
 2320: rst
 2321: argpush_b -8
 2322: action sit
 2323: jmp_i -> 2318
 2324: adjust 2
 2325: jmp -> 2326
 2326: action true
 2327: jz -> 2343
 2328: argpush_b -6
 2329: push 1
 2330: argpush_s 3
 2331: push 2
 2332: argpush_s 4
 2333: action setSkill
 2334: drop
 2335: argpush_b -6
 2336: push 2
 2337: argpush_s 3
 2338: action setAgg
 2339: drop
 2340: argpush_b -6
 2341: action hide
 2342: jmp -> 2345
 2343: action null
 2344: jmp_i -> 2326
 2345: argpush_b -6
 2346: action isDead
 2347: jz -> 2351
 2348: argpush_b -4
 2349: action inc
 2350: rst
 2351: argpush_b -6
 2352: argpush_b -5
 2353: push 450
 2354: argpush_s 3
 2355: action isWithin
 2356: drop
 2357: jz -> 2361
 2358: argpush_b -6
 2359: action startCar
 2360: jmp -> 2370
 2361: argpush_b -6
 2362: action isAttacked
 2363: jz -> 2367
 2364: argpush_b -6
 2365: action startCar
 2366: jmp -> 2370
 2367: argpush_b -6
 2368: action sit
 2369: jmp_i -> 2345
 2370: argpush_b -6
 2371: action isDead
 2372: jz -> 2376
 2373: argpush_b -4
 2374: action inc
 2375: rst
 2376: argpush_b -6
 2377: action isAttacked
 2378: jz -> 2383
 2379: argpush_b -6
 2380: argpush_s 2
 2381: action whoAttacked
 2382: jmp -> 2388
 2383: argpush_b -6
 2384: argpush_b -5
 2385: argpush_b -3
 2386: action attack
 2387: jmp_i -> 2370
 2388: argpush_s 2
 2389: argpush_b -5
 2390: action isEqualId
 2391: jz -> 2395
 2392: argpush_s 1
 2393: action startTimer
 2394: jmp -> 2400
 2395: action true
 2396: jz -> 2398
 2397: jmp -> 2370
 2398: action null
 2399: jmp_i -> 2388
 2400: argpush_b -6
 2401: action isDead
 2402: jz -> 2406
 2403: argpush_b -4
 2404: action inc
 2405: rst
 2406: argpush_s 1
 2407: push 15
 2408: argpush_s 3
 2409: action timeGreater
 2410: drop
 2411: jz -> 2413
 2412: jmp -> 2370
 2413: argpush_b -6
 2414: action isAttacked
 2415: jz -> 2420
 2416: argpush_b -6
 2417: argpush_s 2
 2418: action whoAttacked
 2419: jmp -> 2388
 2420: argpush_b -6
 2421: argpush_b -5
 2422: argpush_b -2
 2423: action attack
 2424: jmp_i -> 2400
 2425: adjust 1
 2426: jmp -> 2427
 2427: action true
 2428: jz -> 2439
 2429: argpush_s 1
 2430: action startTimer
 2431: argpush_b -7
 2432: push 1
 2433: argpush_s 2
 2434: push 1
 2435: argpush_s 3
 2436: action setSkill
 2437: drop
 2438: jmp -> 2441
 2439: action null
 2440: jmp_i -> 2427
 2441: argpush_b -7
 2442: action isDead
 2443: jz -> 2445
 2444: jmp -> 2512
 2445: argpush_s 1
 2446: push 0
 2447: argpush_s 2
 2448: action timeGreater
 2449: drop
 2450: jz -> 2452
 2451: jmp -> 2454
 2452: action null
 2453: jmp_i -> 2441
 2454: argpush_b -7
 2455: action isDead
 2456: jz -> 2458
 2457: jmp -> 2512
 2458: argpush_b -7
 2459: action isArrived
 2460: jz -> 2462
 2461: jmp -> 2469
 2462: argpush_b -7
 2463: argpush_b -2
 2464: push 35
 2465: argpush_s 2
 2466: action goto
 2467: drop
 2468: jmp_i -> 2454
 2469: action true
 2470: jz -> 2480
 2471: argpush_b -7
 2472: argpush_b -6
 2473: push 15
 2474: argpush_s 2
 2475: push 90
 2476: argpush_s 3
 2477: action teleport
 2478: drop
 2479: jmp -> 2482
 2480: action null
 2481: jmp_i -> 2469
 2482: argpush_b -7
 2483: action isDead
 2484: jz -> 2486
 2485: jmp -> 2512
 2486: argpush_b -7
 2487: argpush_b -4
 2488: push 70
 2489: argpush_s 2
 2490: action isWithin
 2491: drop
 2492: jz -> 2494
 2493: jmp -> 2505
 2494: argpush_b -7
 2495: action isArrived
 2496: jz -> 2498
 2497: jmp -> 2505
 2498: argpush_b -7
 2499: argpush_b -5
 2500: push 20
 2501: argpush_s 2
 2502: action goto
 2503: drop
 2504: jmp_i -> 2482
 2505: argpush_b -7
 2506: action isDead
 2507: jz -> 2509
 2508: jmp -> 2512
 2509: argpush_b -7
 2510: action sit
 2511: jmp_i -> 2505
 2512: argpush_b -7
 2513: action isDead
 2514: jz -> 2516
 2515: rst
 2516: argpush_b -7
 2517: action sit
 2518: jmp_i -> 2512
 2519: adjust 1
 2520: push 0
 2521: jmp -> 2522
 2522: action true
 2523: jz -> 2528
 2524: action pushCam
 2525: argpush_s 1
 2526: action startTimer
 2527: jmp -> 2530
 2528: action null
 2529: jmp_i -> 2522
 2530: action isKeypress
 2531: jz -> 2539
 2532: argpush_b -2
 2533: push 1
 2534: argpush_s 3
 2535: action set
 2536: drop
 2537: action popCam
 2538: rst
 2539: argpush_s 1
 2540: push 6
 2541: argpush_s 3
 2542: action timeGreater
 2543: drop
 2544: jz -> 2552
 2545: argpush_b -2
 2546: push 1
 2547: argpush_s 3
 2548: action set
 2549: drop
 2550: action popCam
 2551: rst
 2552: argpush_b -3
 2553: push 150
 2554: argpush_s 3
 2555: push 250
 2556: argpush_s 4
 2557: push 500
 2558: argpush_s 5
 2559: argpush_b -4
 2560: action camObjObj
 2561: drop
 2562: jmp_i -> 2530
 2563: jmp -> 2564
 2564: argpush_b -2
 2565: push 1
 2566: argpush_s 1
 2567: action isEqual
 2568: drop
 2569: jz -> 2576
 2570: argpush_b -3
 2571: push 3
 2572: argpush_s 1
 2573: action setMaxAttackers
 2574: drop
 2575: rst
 2576: argpush_b -3
 2577: action sit
 2578: jmp_i -> 2564
 2579: jmp -> 2580
 2580: argpush_b -3
 2581: argpush_b -2
 2582: push 300
 2583: argpush_s 1
 2584: action isWithin
 2585: drop
 2586: jz -> 2598
 2587: argpush_b -3
 2588: push 1
 2589: argpush_s 1
 2590: action setArtillery
 2591: drop
 2592: argpush_b -3
 2593: push 1
 2594: argpush_s 1
 2595: action setArtilleryRate
 2596: drop
 2597: jmp -> 2600
 2598: action null
 2599: jmp_i -> 2580
 2600: argpush_b -3
 2601: argpush_b -2
 2602: push 300
 2603: argpush_s 1
 2604: action isWithin
 2605: drop
 2606: neg
 2607: jz -> 2614
 2608: argpush_b -3
 2609: push 0
 2610: argpush_s 1
 2611: action setArtillery
 2612: drop
 2613: jmp -> 2580
 2614: action null
 2615: jmp_i -> 2600
 2616: adjust 1
 2617: push 1
 2618: jmp -> 2619
 2619: argpush_b -2
 2620: action isDead
 2621: jz -> 2623
 2622: rst
 2623: argpush_s 2
 2624: argpush_b -5
 2625: push 46
 2626: argpush_s 3
 2627: action isWithinNav
 2628: drop
 2629: jz -> 2633
 2630: argpush_b -3
 2631: action isDead
 2632: neg
 2633: jz -> 2641
 2634: argpush_b -3
 2635: action destroy
 2636: argpush_b -2
 2637: action destroy
 2638: argpush_s 1
 2639: action startTimer
 2640: jmp -> 2658
 2641: argpush_s 2
 2642: argpush_b -5
 2643: push 46
 2644: argpush_s 3
 2645: action isWithinNav
 2646: drop
 2647: jz -> 2650
 2648: argpush_b -3
 2649: action isDead
 2650: jz -> 2656
 2651: argpush_b -2
 2652: action destroy
 2653: argpush_s 1
 2654: action startTimer
 2655: jmp -> 2658
 2656: action null
 2657: jmp_i -> 2619
 2658: argpush_s 1
 2659: push 2
 2660: argpush_s 3
 2661: action timeGreater
 2662: drop
 2663: jz -> 2679
 2664: push 105
 2665: argpush_s 3
 2666: argpush_b -5
 2667: push 1
 2668: argpush_s 4
 2669: action cbFromPrior
 2670: drop
 2671: push 106
 2672: argpush_s 3
 2673: argpush_b -4
 2674: push 3
 2675: argpush_s 4
 2676: action cbFromPrior
 2677: drop
 2678: rst
 2679: action null
 2680: jmp_i -> 2658
 2681: jmp -> 2682
 2682: action true
 2683: jz -> 2685
 2684: jmp -> 2687
 2685: action null
 2686: jmp_i -> 2682
 2687: argpush_b -5
 2688: action isDead
 2689: jz -> 2697
 2690: push 10
 2691: argpush_s 1
 2692: push 1
 2693: argpush_s 2
 2694: action failAllObj
 2695: drop
 2696: rst
 2697: argpush_b -4
 2698: action isDead
 2699: jz -> 2707
 2700: push 10
 2701: argpush_s 1
 2702: push 3
 2703: argpush_s 2
 2704: action failAllObj
 2705: drop
 2706: rst
 2707: argpush_b -3
 2708: argpush_b -5
 2709: push 30
 2710: argpush_s 1
 2711: action isWithinSqNav
 2712: drop
 2713: jz -> 2742
 2714: push 107
 2715: argpush_s 1
 2716: argpush_b -5
 2717: push 1
 2718: argpush_s 2
 2719: action cbFromPrior
 2720: drop
 2721: push 1
 2722: argpush_s 1
 2723: action success
 2724: drop
 2725: argpush_b -2
 2726: push 1
 2727: argpush_s 1
 2728: action set
 2729: drop
 2730: push 108
 2731: argpush_s 1
 2732: argpush_b -4
 2733: push 3
 2734: argpush_s 2
 2735: action cbFromPrior
 2736: drop
 2737: push 2
 2738: argpush_s 1
 2739: action reveal
 2740: drop
 2741: jmp -> 2744
 2742: action null
 2743: jmp_i -> 2687
 2744: argpush_b -5
 2745: action isDead
 2746: jz -> 2754
 2747: push 10
 2748: argpush_s 1
 2749: push 1
 2750: argpush_s 2
 2751: action failAllObj
 2752: drop
 2753: rst
 2754: argpush_b -4
 2755: action isDead
 2756: jz -> 2764
 2757: push 10
 2758: argpush_s 1
 2759: push 3
 2760: argpush_s 2
 2761: action failAllObj
 2762: drop
 2763: rst
 2764: argpush_b -4
 2765: argpush_b -5
 2766: push 200
 2767: argpush_s 1
 2768: action isWithin
 2769: drop
 2770: jz -> 2777
 2771: argpush_b -5
 2772: push 500
 2773: argpush_s 1
 2774: action isWithinEnemy
 2775: drop
 2776: neg
 2777: jz -> 2794
 2778: push 109
 2779: argpush_s 1
 2780: argpush_b -4
 2781: push 3
 2782: argpush_s 2
 2783: action cbFromPrior
 2784: drop
 2785: push 2
 2786: argpush_s 1
 2787: action success
 2788: drop
 2789: push 8
 2790: argpush_s 1
 2791: action successAll
 2792: drop
 2793: rst
 2794: action null
 2795: jmp_i -> 2744
