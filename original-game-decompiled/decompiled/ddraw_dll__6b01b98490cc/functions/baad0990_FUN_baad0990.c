
/* ==== FUN_baad0990 @ baad0990 ==== 
 * signature: undefined __stdcall FUN_baad0990(int param_1, uint param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: baad0990-baad0cee;baad0cf0-baad0d27
 * note: Recovered original instruction graph from explicit native branches and dispatch writes. inventory/ddraw-remaining-graphs/evidence.json
 */

/* Recovered original instruction graph from explicit native branches and dispatch writes.
   inventory/ddraw-remaining-graphs/evidence.json */

undefined8 FUN_baad0990(int param_1,uint param_2,undefined8 *param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined4 in_EAX;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 in_EDX;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int in_stack_00000018;
  undefined *puStack_18;
  undefined *puStack_14;
  undefined *puStack_10;
  
  iVar5 = param_4 - param_5;
  iVar6 = param_2 - param_5;
override_jmp_baad0cec_case_0:
  iVar7 = (param_1 + 7U & 0xfffffff8) - param_1;
  if (param_5 < iVar7) {
    iVar7 = param_5;
  }
  uVar10 = (uint)(param_5 - iVar7) >> 3;
  iVar9 = (param_5 - iVar7) + uVar10 * -8;
  puVar12 = param_3;
  puVar11 = param_3;
  puVar13 = (undefined8 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
  switch(((((param_2 & 7) != 0) * '\x02' + (iVar7 != 0)) * '\x02' + (uVar10 != 0)) * '\x02' +
         (iVar9 != 0)) {
  case '\x01':
    puStack_18 = native_raster_dispatch_baad0d28[iVar9 + 0x18];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(iVar9) {
    case 2:
      goto override_jmp_baad0cec_case_10;
    case 3:
      goto override_jmp_baad0cec_case_11;
    case 4:
      goto override_jmp_baad0cec_case_12;
    case 5:
      goto override_jmp_baad0cec_case_13;
    case 6:
      goto override_jmp_baad0cec_case_14;
    case 7:
      goto override_jmp_baad0cec_case_15;
    }
    break;
  case '\x02':
    while( true ) {
      uVar8 = uVar10;
      do {
        *(undefined8 *)param_1 = *param_3;
        param_3 = param_3 + 1;
        param_1 = param_1 + 8;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      in_stack_00000018 = in_stack_00000018 + -1;
      if (in_stack_00000018 == 0) break;
      param_3 = (undefined8 *)((int)param_3 + iVar5);
      param_1 = param_1 + iVar6;
    }
LAB_baad0d1c:
    return CONCAT44(in_EDX,in_EAX);
  case '\x03':
    puStack_14 = native_raster_dispatch_baad0d28[iVar9 + 0x18];
    puStack_18 = (undefined *)0xbaad0c20;
    goto override_jmp_baad0cec_case_8;
  case '\x04':
    puStack_10 = (undefined *)0xbaad0c40;
    puStack_18 = native_raster_dispatch_baad0d28[iVar7 + 0x10];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(iVar7) {
    case 1:
      goto override_jmp_baad0cec_case_1;
    case 2:
      goto override_jmp_baad0cec_case_2;
    case 3:
      goto override_jmp_baad0cec_case_3;
    case 4:
      goto override_jmp_baad0cec_case_4;
    case 5:
      goto override_jmp_baad0cec_case_5;
    case 6:
      goto override_jmp_baad0cec_case_6;
    case 7:
      goto override_jmp_baad0cec_case_7;
    }
  case '\x05':
    puStack_10 = native_raster_dispatch_baad0d28[iVar9 + 0x18];
    puStack_18 = native_raster_dispatch_baad0d28[iVar7 + 0x10];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(iVar7) {
    case 1:
      goto override_jmp_baad0cec_case_1;
    case 2:
      goto override_jmp_baad0cec_case_2;
    case 3:
      goto override_jmp_baad0cec_case_3;
    case 4:
      goto override_jmp_baad0cec_case_4;
    case 5:
      goto override_jmp_baad0cec_case_5;
    case 6:
      goto override_jmp_baad0cec_case_6;
    case 7:
      goto override_jmp_baad0cec_case_7;
    }
  case '\x06':
    puStack_10 = (undefined *)0xbaad0c20;
    puStack_14 = (undefined *)0xbaad0c40;
    puStack_18 = native_raster_dispatch_baad0d28[iVar7 + 0x10];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(iVar7) {
    case 1:
      goto override_jmp_baad0cec_case_1;
    case 2:
      goto override_jmp_baad0cec_case_2;
    case 3:
      goto override_jmp_baad0cec_case_3;
    case 4:
      goto override_jmp_baad0cec_case_4;
    case 5:
      goto override_jmp_baad0cec_case_5;
    case 6:
      goto override_jmp_baad0cec_case_6;
    case 7:
      goto override_jmp_baad0cec_case_7;
    }
  case '\a':
    puStack_10 = (undefined *)0xbaad0c20;
    puStack_14 = native_raster_dispatch_baad0d28[iVar9 + 0x18];
    puStack_18 = native_raster_dispatch_baad0d28[iVar7 + 0x10];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(iVar7) {
    case 1:
      goto override_jmp_baad0cec_case_1;
    case 2:
      goto override_jmp_baad0cec_case_2;
    case 3:
      goto override_jmp_baad0cec_case_3;
    case 4:
      goto override_jmp_baad0cec_case_4;
    case 5:
      goto override_jmp_baad0cec_case_5;
    case 6:
      goto override_jmp_baad0cec_case_6;
    case 7:
      goto override_jmp_baad0cec_case_7;
    }
  case '\t':
    puStack_18 = (undefined *)0xbaad09c7;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(iVar9) {
    case 2:
      goto override_jmp_baad0cec_case_10;
    case 3:
      goto override_jmp_baad0cec_case_11;
    case 4:
      goto override_jmp_baad0cec_case_12;
    case 5:
      goto override_jmp_baad0cec_case_13;
    case 6:
      goto override_jmp_baad0cec_case_14;
    case 7:
      goto override_jmp_baad0cec_case_15;
    }
    break;
  case '\n':
    puStack_14 = (undefined *)0xbaad0c40;
    puStack_18 = (undefined *)0xbaad09c7;
    goto override_jmp_baad0cec_case_8;
  case '\v':
    puStack_14 = native_raster_dispatch_baad0d28[iVar9 + 0x18];
    puStack_18 = (undefined *)0xbaad09c7;
    goto override_jmp_baad0cec_case_8;
  case '\f':
    puStack_10 = (undefined *)0xbaad0c40;
    puStack_18 = (undefined *)0xbaad09c7;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(iVar7) {
    case 1:
      goto override_jmp_baad0cec_case_1;
    case 2:
      goto override_jmp_baad0cec_case_2;
    case 3:
      goto override_jmp_baad0cec_case_3;
    case 4:
      goto override_jmp_baad0cec_case_4;
    case 5:
      goto override_jmp_baad0cec_case_5;
    case 6:
      goto override_jmp_baad0cec_case_6;
    case 7:
      goto override_jmp_baad0cec_case_7;
    }
  case '\r':
    puStack_10 = native_raster_dispatch_baad0d28[iVar9 + 0x18];
    puStack_18 = (undefined *)0xbaad09c7;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(iVar7) {
    case 1:
      goto override_jmp_baad0cec_case_1;
    case 2:
      goto override_jmp_baad0cec_case_2;
    case 3:
      goto override_jmp_baad0cec_case_3;
    case 4:
      goto override_jmp_baad0cec_case_4;
    case 5:
      goto override_jmp_baad0cec_case_5;
    case 6:
      goto override_jmp_baad0cec_case_6;
    case 7:
      goto override_jmp_baad0cec_case_7;
    }
  case '\x0e':
    puStack_10 = (undefined *)0xbaad0c20;
    puStack_14 = (undefined *)0xbaad0c40;
    puStack_18 = (undefined *)0xbaad09c7;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(iVar7) {
    case 1:
      goto override_jmp_baad0cec_case_1;
    case 2:
      goto override_jmp_baad0cec_case_2;
    case 3:
      goto override_jmp_baad0cec_case_3;
    case 4:
      goto override_jmp_baad0cec_case_4;
    case 5:
      goto override_jmp_baad0cec_case_5;
    case 6:
      goto override_jmp_baad0cec_case_6;
    case 7:
      goto override_jmp_baad0cec_case_7;
    }
  case '\x0f':
    puStack_10 = (undefined *)0xbaad0c20;
    puStack_14 = native_raster_dispatch_baad0d28[iVar9 + 0x18];
    puStack_18 = (undefined *)0xbaad09c7;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(iVar7) {
    case 1:
      goto override_jmp_baad0cec_case_1;
    case 2:
      goto override_jmp_baad0cec_case_2;
    case 3:
      goto override_jmp_baad0cec_case_3;
    case 4:
      goto override_jmp_baad0cec_case_4;
    case 5:
      goto override_jmp_baad0cec_case_5;
    case 6:
      goto override_jmp_baad0cec_case_6;
    case 7:
      goto override_jmp_baad0cec_case_7;
    }
  }
  goto override_jmp_baad0cec_case_9;
  do {
    puVar12 = (undefined8 *)((int)puVar12 + iVar5 + 1);
    param_1 = param_1 + iVar6 + 1;
    puVar11 = puVar12;
    puVar13 = (undefined8 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(puStack_18) {
    case (undefined *)0xbaad09c7:
      goto override_jmp_baad0cec_case_0;
    case (undefined *)0xbaad0bb0:
override_jmp_baad0cec_case_1:
      param_1 = (int)puVar13 + 1;
      puVar12 = (undefined8 *)((int)puVar11 + 1);
      *(undefined1 *)puVar13 = *(undefined1 *)puVar11;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
      switch(puStack_10) {
      case (undefined *)0xbaad0c20:
override_jmp_baad0cec_case_8:
        uVar8 = uVar10;
        do {
          *(undefined8 *)param_1 = *puVar12;
          param_1 = param_1 + 8;
          puVar12 = puVar12 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
        switch(puStack_14) {
        case (undefined *)0xbaad0c40:
override_jmp_baad0c14_case_1:
          do {
            in_stack_00000018 = in_stack_00000018 + -1;
            if (in_stack_00000018 == 0) goto LAB_baad0d1c;
            puVar12 = (undefined8 *)((int)puVar12 + iVar5);
            param_1 = param_1 + iVar6;
            puVar11 = puVar12;
            puVar13 = (undefined8 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
            switch(puStack_18) {
            case (undefined *)0xbaad09c7:
              goto override_jmp_baad0cec_case_0;
            case (undefined *)0xbaad0bb0:
              goto override_jmp_baad0cec_case_1;
            case (undefined *)0xbaad0bc0:
override_jmp_baad0cec_case_2:
              param_1 = (int)puVar13 + 2;
              puVar12 = (undefined8 *)((int)puVar11 + 2);
              *(undefined2 *)puVar13 = *(undefined2 *)puVar11;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
              switch(puStack_10) {
              case (undefined *)0xbaad0c20:
                goto override_jmp_baad0cec_case_8;
              case (undefined *)0xbaad0c50:
                goto override_jmp_baad0cec_case_9;
              case (undefined *)0xbaad0c70:
override_jmp_baad0cec_case_10:
                do {
                  *(undefined2 *)param_1 = *(undefined2 *)puVar12;
                  in_stack_00000018 = in_stack_00000018 + -1;
                  if (in_stack_00000018 == 0) goto LAB_baad0d1c;
                  puVar12 = (undefined8 *)((int)puVar12 + iVar5 + 2);
                  param_1 = param_1 + iVar6 + 2;
                  puVar11 = puVar12;
                  puVar13 = (undefined8 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
                  switch(puStack_18) {
                  case (undefined *)0xbaad09c7:
                    goto override_jmp_baad0cec_case_0;
                  case (undefined *)0xbaad0bb0:
                    goto override_jmp_baad0cec_case_1;
                  case (undefined *)0xbaad0bc0:
                    goto override_jmp_baad0cec_case_2;
                  case (undefined *)0xbaad0bd0:
override_jmp_baad0cec_case_3:
                    puVar3 = (undefined2 *)(param_1 + 1);
                    puVar1 = (undefined2 *)((int)puVar12 + 1);
                    *(undefined1 *)param_1 = *(undefined1 *)puVar12;
                    param_1 = param_1 + 3;
                    puVar12 = (undefined8 *)((int)puVar12 + 3);
                    *puVar3 = *puVar1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
                    switch(puStack_10) {
                    case (undefined *)0xbaad0c20:
                      goto override_jmp_baad0cec_case_8;
                    case (undefined *)0xbaad0c40:
                      goto override_jmp_baad0c14_case_1;
                    case (undefined *)0xbaad0c50:
                      goto override_jmp_baad0cec_case_9;
                    case (undefined *)0xbaad0c90:
override_jmp_baad0cec_case_11:
                      do {
                        *(undefined2 *)param_1 = *(undefined2 *)puVar12;
                        *(undefined1 *)(param_1 + 2) = *(undefined1 *)((int)puVar12 + 2);
                        in_stack_00000018 = in_stack_00000018 + -1;
                        if (in_stack_00000018 == 0) goto LAB_baad0d1c;
                        puVar12 = (undefined8 *)((int)puVar12 + iVar5 + 3);
                        param_1 = param_1 + iVar6 + 3;
                        puVar11 = puVar12;
                        puVar13 = (undefined8 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
                        switch(puStack_18) {
                        case (undefined *)0xbaad09c7:
                          goto override_jmp_baad0cec_case_0;
                        case (undefined *)0xbaad0bb0:
                          goto override_jmp_baad0cec_case_1;
                        case (undefined *)0xbaad0bc0:
                          goto override_jmp_baad0cec_case_2;
                        case (undefined *)0xbaad0bd0:
                          goto override_jmp_baad0cec_case_3;
                        case (undefined *)0xbaad0be0:
override_jmp_baad0cec_case_4:
                          param_1 = (int)puVar13 + 4;
                          puVar12 = (undefined8 *)((int)puVar11 + 4);
                          *(undefined4 *)puVar13 = *(undefined4 *)puVar11;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
                          switch(puStack_10) {
                          case (undefined *)0xbaad0c20:
                            goto override_jmp_baad0cec_case_8;
                          case (undefined *)0xbaad0c40:
                            goto override_jmp_baad0c14_case_1;
                          case (undefined *)0xbaad0c50:
                            goto override_jmp_baad0cec_case_9;
                          case (undefined *)0xbaad0c70:
                            goto override_jmp_baad0cec_case_10;
                          case (undefined *)0xbaad0cb0:
override_jmp_baad0cec_case_12:
                            do {
                              *(undefined4 *)param_1 = *(undefined4 *)puVar12;
                              in_stack_00000018 = in_stack_00000018 + -1;
                              if (in_stack_00000018 == 0) goto LAB_baad0d1c;
                              puVar12 = (undefined8 *)((int)puVar12 + iVar5 + 4);
                              param_1 = param_1 + iVar6 + 4;
                              puVar11 = puVar12;
                              puVar13 = (undefined8 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
                              switch(puStack_18) {
                              case (undefined *)0xbaad09c7:
                                goto override_jmp_baad0cec_case_0;
                              case (undefined *)0xbaad0bb0:
                                goto override_jmp_baad0cec_case_1;
                              case (undefined *)0xbaad0bc0:
                                goto override_jmp_baad0cec_case_2;
                              case (undefined *)0xbaad0bd0:
                                goto override_jmp_baad0cec_case_3;
                              case (undefined *)0xbaad0be0:
                                goto override_jmp_baad0cec_case_4;
                              case (undefined *)0xbaad0bf0:
override_jmp_baad0cec_case_5:
                                puVar4 = (undefined4 *)(param_1 + 1);
                                puVar2 = (undefined4 *)((int)puVar12 + 1);
                                *(undefined1 *)param_1 = *(undefined1 *)puVar12;
                                param_1 = param_1 + 5;
                                puVar12 = (undefined8 *)((int)puVar12 + 5);
                                *puVar4 = *puVar2;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
                                switch(puStack_10) {
                                case (undefined *)0xbaad0c20:
                                  goto override_jmp_baad0cec_case_8;
                                case (undefined *)0xbaad0c40:
                                  goto override_jmp_baad0c14_case_1;
                                case (undefined *)0xbaad0c50:
                                  goto override_jmp_baad0cec_case_9;
                                case (undefined *)0xbaad0c70:
                                  goto override_jmp_baad0cec_case_10;
                                case (undefined *)0xbaad0c90:
                                  goto override_jmp_baad0cec_case_11;
                                case (undefined *)0xbaad0cd0:
override_jmp_baad0cec_case_13:
                                  do {
                                    *(undefined4 *)param_1 = *(undefined4 *)puVar12;
                                    *(undefined1 *)(param_1 + 4) = *(undefined1 *)((int)puVar12 + 4)
                                    ;
                                    in_stack_00000018 = in_stack_00000018 + -1;
                                    if (in_stack_00000018 == 0) goto LAB_baad0d1c;
                                    puVar12 = (undefined8 *)((int)puVar12 + iVar5 + 5);
                                    param_1 = param_1 + iVar6 + 5;
                                    puVar11 = puVar12;
                                    puVar13 = (undefined8 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
                                    switch(puStack_18) {
                                    case (undefined *)0xbaad09c7:
                                      goto override_jmp_baad0cec_case_0;
                                    case (undefined *)0xbaad0bb0:
                                      goto override_jmp_baad0cec_case_1;
                                    case (undefined *)0xbaad0bc0:
                                      goto override_jmp_baad0cec_case_2;
                                    case (undefined *)0xbaad0bd0:
                                      goto override_jmp_baad0cec_case_3;
                                    case (undefined *)0xbaad0be0:
                                      goto override_jmp_baad0cec_case_4;
                                    case (undefined *)0xbaad0bf0:
                                      goto override_jmp_baad0cec_case_5;
                                    case (undefined *)0xbaad0c00:
override_jmp_baad0cec_case_6:
                                      puVar4 = (undefined4 *)(param_1 + 2);
                                      puVar2 = (undefined4 *)((int)puVar12 + 2);
                                      *(undefined2 *)param_1 = *(undefined2 *)puVar12;
                                      param_1 = param_1 + 6;
                                      puVar12 = (undefined8 *)((int)puVar12 + 6);
                                      *puVar4 = *puVar2;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
                                      switch(puStack_10) {
                                      case (undefined *)0xbaad0c20:
                                        goto override_jmp_baad0cec_case_8;
                                      case (undefined *)0xbaad0c40:
                                        goto override_jmp_baad0c14_case_1;
                                      case (undefined *)0xbaad0c50:
                                        goto override_jmp_baad0cec_case_9;
                                      case (undefined *)0xbaad0c70:
                                        goto override_jmp_baad0cec_case_10;
                                      case (undefined *)0xbaad0c90:
                                        goto override_jmp_baad0cec_case_11;
                                      case (undefined *)0xbaad0cb0:
                                        goto override_jmp_baad0cec_case_12;
                                      case (undefined *)0xbaad0ce0:
override_jmp_baad0cec_case_14:
                                        do {
                                          *(undefined4 *)param_1 = *(undefined4 *)puVar12;
                                          *(undefined2 *)(param_1 + 4) =
                                               *(undefined2 *)((int)puVar12 + 4);
                                          in_stack_00000018 = in_stack_00000018 + -1;
                                          if (in_stack_00000018 == 0) goto LAB_baad0d1c;
                                          puVar12 = (undefined8 *)((int)puVar12 + iVar5 + 6);
                                          param_1 = param_1 + iVar6 + 6;
                                          puVar11 = puVar12;
                                          puVar13 = (undefined8 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
                                          switch(puStack_18) {
                                          case (undefined *)0xbaad09c7:
                                            goto override_jmp_baad0cec_case_0;
                                          case (undefined *)0xbaad0bb0:
                                            goto override_jmp_baad0cec_case_1;
                                          case (undefined *)0xbaad0bc0:
                                            goto override_jmp_baad0cec_case_2;
                                          case (undefined *)0xbaad0bd0:
                                            goto override_jmp_baad0cec_case_3;
                                          case (undefined *)0xbaad0be0:
                                            goto override_jmp_baad0cec_case_4;
                                          case (undefined *)0xbaad0bf0:
                                            goto override_jmp_baad0cec_case_5;
                                          case (undefined *)0xbaad0c00:
                                            goto override_jmp_baad0cec_case_6;
                                          case (undefined *)0xbaad0c10:
override_jmp_baad0cec_case_7:
                                            *(undefined1 *)param_1 = *(undefined1 *)puVar12;
                                            puVar4 = (undefined4 *)(param_1 + 3);
                                            puVar2 = (undefined4 *)((int)puVar12 + 3);
                                            *(undefined2 *)(param_1 + 1) =
                                                 *(undefined2 *)((int)puVar12 + 1);
                                            param_1 = param_1 + 7;
                                            puVar12 = (undefined8 *)((int)puVar12 + 7);
                                            *puVar4 = *puVar2;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
                                            switch(puStack_10) {
                                            case (undefined *)0xbaad0c20:
                                              goto override_jmp_baad0cec_case_8;
                                            case (undefined *)0xbaad0c40:
                                              goto override_jmp_baad0c14_case_1;
                                            case (undefined *)0xbaad0c50:
                                              goto override_jmp_baad0cec_case_9;
                                            case (undefined *)0xbaad0c70:
                                              goto override_jmp_baad0cec_case_10;
                                            case (undefined *)0xbaad0c90:
                                              goto override_jmp_baad0cec_case_11;
                                            case (undefined *)0xbaad0cb0:
                                              goto override_jmp_baad0cec_case_12;
                                            case (undefined *)0xbaad0cd0:
                                              goto override_jmp_baad0cec_case_13;
                                            case (undefined *)0xbaad0cf0:
override_jmp_baad0cec_case_15:
                                              do {
                                                *(undefined4 *)param_1 = *(undefined4 *)puVar12;
                                                *(undefined2 *)(param_1 + 4) =
                                                     *(undefined2 *)((int)puVar12 + 4);
                                                *(undefined1 *)(param_1 + 6) =
                                                     *(undefined1 *)((int)puVar12 + 6);
                                                in_stack_00000018 = in_stack_00000018 + -1;
                                                if (in_stack_00000018 == 0) goto LAB_baad0d1c;
                                                puVar12 = (undefined8 *)((int)puVar12 + iVar5 + 7);
                                                param_1 = param_1 + iVar6 + 7;
                                                puVar11 = puVar12;
                                                puVar13 = (undefined8 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
                                                switch(puStack_18) {
                                                case (undefined *)0xbaad09c7:
                                                  goto override_jmp_baad0cec_case_0;
                                                case (undefined *)0xbaad0bb0:
                                                  goto override_jmp_baad0cec_case_1;
                                                case (undefined *)0xbaad0bc0:
                                                  goto override_jmp_baad0cec_case_2;
                                                case (undefined *)0xbaad0bd0:
                                                  goto override_jmp_baad0cec_case_3;
                                                case (undefined *)0xbaad0be0:
                                                  goto override_jmp_baad0cec_case_4;
                                                case (undefined *)0xbaad0bf0:
                                                  goto override_jmp_baad0cec_case_5;
                                                case (undefined *)0xbaad0c00:
                                                  goto override_jmp_baad0cec_case_6;
                                                case (undefined *)0xbaad0c10:
                                                  goto override_jmp_baad0cec_case_7;
                                                case (undefined *)0xbaad0c20:
                                                  goto override_jmp_baad0cec_case_8;
                                                case (undefined *)0xbaad0c50:
                                                  goto override_jmp_baad0cec_case_9;
                                                case (undefined *)0xbaad0c70:
                                                  goto override_jmp_baad0cec_case_10;
                                                case (undefined *)0xbaad0c90:
                                                  goto override_jmp_baad0cec_case_11;
                                                case (undefined *)0xbaad0cb0:
                                                  goto override_jmp_baad0cec_case_12;
                                                case (undefined *)0xbaad0cd0:
                                                  goto override_jmp_baad0cec_case_13;
                                                case (undefined *)0xbaad0ce0:
                                                  goto override_jmp_baad0cec_case_14;
                                                }
                                              } while( true );
                                            }
                                            break;
                                          case (undefined *)0xbaad0c20:
                                            goto override_jmp_baad0cec_case_8;
                                          case (undefined *)0xbaad0c50:
                                            goto override_jmp_baad0cec_case_9;
                                          case (undefined *)0xbaad0c70:
                                            goto override_jmp_baad0cec_case_10;
                                          case (undefined *)0xbaad0c90:
                                            goto override_jmp_baad0cec_case_11;
                                          case (undefined *)0xbaad0cb0:
                                            goto override_jmp_baad0cec_case_12;
                                          case (undefined *)0xbaad0cd0:
                                            goto override_jmp_baad0cec_case_13;
                                          case (undefined *)0xbaad0cf0:
                                            goto override_jmp_baad0cec_case_15;
                                          }
                                        } while( true );
                                      case (undefined *)0xbaad0cf0:
                                        goto override_jmp_baad0cec_case_15;
                                      }
                                      break;
                                    case (undefined *)0xbaad0c10:
                                      goto override_jmp_baad0cec_case_7;
                                    case (undefined *)0xbaad0c20:
                                      goto override_jmp_baad0cec_case_8;
                                    case (undefined *)0xbaad0c50:
                                      goto override_jmp_baad0cec_case_9;
                                    case (undefined *)0xbaad0c70:
                                      goto override_jmp_baad0cec_case_10;
                                    case (undefined *)0xbaad0c90:
                                      goto override_jmp_baad0cec_case_11;
                                    case (undefined *)0xbaad0cb0:
                                      goto override_jmp_baad0cec_case_12;
                                    case (undefined *)0xbaad0ce0:
                                      goto override_jmp_baad0cec_case_14;
                                    case (undefined *)0xbaad0cf0:
                                      goto override_jmp_baad0cec_case_15;
                                    }
                                  } while( true );
                                case (undefined *)0xbaad0ce0:
                                  goto override_jmp_baad0cec_case_14;
                                case (undefined *)0xbaad0cf0:
                                  goto override_jmp_baad0cec_case_15;
                                }
                                break;
                              case (undefined *)0xbaad0c00:
                                goto override_jmp_baad0cec_case_6;
                              case (undefined *)0xbaad0c10:
                                goto override_jmp_baad0cec_case_7;
                              case (undefined *)0xbaad0c20:
                                goto override_jmp_baad0cec_case_8;
                              case (undefined *)0xbaad0c50:
                                goto override_jmp_baad0cec_case_9;
                              case (undefined *)0xbaad0c70:
                                goto override_jmp_baad0cec_case_10;
                              case (undefined *)0xbaad0c90:
                                goto override_jmp_baad0cec_case_11;
                              case (undefined *)0xbaad0cd0:
                                goto override_jmp_baad0cec_case_13;
                              case (undefined *)0xbaad0ce0:
                                goto override_jmp_baad0cec_case_14;
                              case (undefined *)0xbaad0cf0:
                                goto override_jmp_baad0cec_case_15;
                              }
                            } while( true );
                          case (undefined *)0xbaad0cd0:
                            goto override_jmp_baad0cec_case_13;
                          case (undefined *)0xbaad0ce0:
                            goto override_jmp_baad0cec_case_14;
                          case (undefined *)0xbaad0cf0:
                            goto override_jmp_baad0cec_case_15;
                          }
                          break;
                        case (undefined *)0xbaad0bf0:
                          goto override_jmp_baad0cec_case_5;
                        case (undefined *)0xbaad0c00:
                          goto override_jmp_baad0cec_case_6;
                        case (undefined *)0xbaad0c10:
                          goto override_jmp_baad0cec_case_7;
                        case (undefined *)0xbaad0c20:
                          goto override_jmp_baad0cec_case_8;
                        case (undefined *)0xbaad0c50:
                          goto override_jmp_baad0cec_case_9;
                        case (undefined *)0xbaad0c70:
                          goto override_jmp_baad0cec_case_10;
                        case (undefined *)0xbaad0cb0:
                          goto override_jmp_baad0cec_case_12;
                        case (undefined *)0xbaad0cd0:
                          goto override_jmp_baad0cec_case_13;
                        case (undefined *)0xbaad0ce0:
                          goto override_jmp_baad0cec_case_14;
                        case (undefined *)0xbaad0cf0:
                          goto override_jmp_baad0cec_case_15;
                        }
                      } while( true );
                    case (undefined *)0xbaad0cb0:
                      goto override_jmp_baad0cec_case_12;
                    case (undefined *)0xbaad0cd0:
                      goto override_jmp_baad0cec_case_13;
                    case (undefined *)0xbaad0ce0:
                      goto override_jmp_baad0cec_case_14;
                    case (undefined *)0xbaad0cf0:
                      goto override_jmp_baad0cec_case_15;
                    }
                    break;
                  case (undefined *)0xbaad0be0:
                    goto override_jmp_baad0cec_case_4;
                  case (undefined *)0xbaad0bf0:
                    goto override_jmp_baad0cec_case_5;
                  case (undefined *)0xbaad0c00:
                    goto override_jmp_baad0cec_case_6;
                  case (undefined *)0xbaad0c10:
                    goto override_jmp_baad0cec_case_7;
                  case (undefined *)0xbaad0c20:
                    goto override_jmp_baad0cec_case_8;
                  case (undefined *)0xbaad0c50:
                    goto override_jmp_baad0cec_case_9;
                  case (undefined *)0xbaad0c90:
                    goto override_jmp_baad0cec_case_11;
                  case (undefined *)0xbaad0cb0:
                    goto override_jmp_baad0cec_case_12;
                  case (undefined *)0xbaad0cd0:
                    goto override_jmp_baad0cec_case_13;
                  case (undefined *)0xbaad0ce0:
                    goto override_jmp_baad0cec_case_14;
                  case (undefined *)0xbaad0cf0:
                    goto override_jmp_baad0cec_case_15;
                  }
                } while( true );
              case (undefined *)0xbaad0c90:
                goto override_jmp_baad0cec_case_11;
              case (undefined *)0xbaad0cb0:
                goto override_jmp_baad0cec_case_12;
              case (undefined *)0xbaad0cd0:
                goto override_jmp_baad0cec_case_13;
              case (undefined *)0xbaad0ce0:
                goto override_jmp_baad0cec_case_14;
              case (undefined *)0xbaad0cf0:
                goto override_jmp_baad0cec_case_15;
              }
              break;
            case (undefined *)0xbaad0bd0:
              goto override_jmp_baad0cec_case_3;
            case (undefined *)0xbaad0be0:
              goto override_jmp_baad0cec_case_4;
            case (undefined *)0xbaad0bf0:
              goto override_jmp_baad0cec_case_5;
            case (undefined *)0xbaad0c00:
              goto override_jmp_baad0cec_case_6;
            case (undefined *)0xbaad0c10:
              goto override_jmp_baad0cec_case_7;
            case (undefined *)0xbaad0c20:
              goto override_jmp_baad0cec_case_8;
            case (undefined *)0xbaad0c50:
              goto override_jmp_baad0cec_case_9;
            case (undefined *)0xbaad0c70:
              goto override_jmp_baad0cec_case_10;
            case (undefined *)0xbaad0c90:
              goto override_jmp_baad0cec_case_11;
            case (undefined *)0xbaad0cb0:
              goto override_jmp_baad0cec_case_12;
            case (undefined *)0xbaad0cd0:
              goto override_jmp_baad0cec_case_13;
            case (undefined *)0xbaad0ce0:
              goto override_jmp_baad0cec_case_14;
            case (undefined *)0xbaad0cf0:
              goto override_jmp_baad0cec_case_15;
            }
          } while( true );
        case (undefined *)0xbaad0c70:
          goto override_jmp_baad0cec_case_10;
        case (undefined *)0xbaad0c90:
          goto override_jmp_baad0cec_case_11;
        case (undefined *)0xbaad0cb0:
          goto override_jmp_baad0cec_case_12;
        case (undefined *)0xbaad0cd0:
          goto override_jmp_baad0cec_case_13;
        case (undefined *)0xbaad0ce0:
          goto override_jmp_baad0cec_case_14;
        case (undefined *)0xbaad0cf0:
          goto override_jmp_baad0cec_case_15;
        }
        break;
      case (undefined *)0xbaad0c40:
        goto override_jmp_baad0c14_case_1;
      case (undefined *)0xbaad0c70:
        goto override_jmp_baad0cec_case_10;
      case (undefined *)0xbaad0c90:
        goto override_jmp_baad0cec_case_11;
      case (undefined *)0xbaad0cb0:
        goto override_jmp_baad0cec_case_12;
      case (undefined *)0xbaad0cd0:
        goto override_jmp_baad0cec_case_13;
      case (undefined *)0xbaad0ce0:
        goto override_jmp_baad0cec_case_14;
      case (undefined *)0xbaad0cf0:
        goto override_jmp_baad0cec_case_15;
      }
    case (undefined *)0xbaad0c50:
override_jmp_baad0cec_case_9:
      *(undefined1 *)param_1 = *(undefined1 *)puVar12;
      in_stack_00000018 = in_stack_00000018 + -1;
      if (in_stack_00000018 == 0) goto LAB_baad0d1c;
      break;
    case (undefined *)0xbaad0bc0:
      goto override_jmp_baad0cec_case_2;
    case (undefined *)0xbaad0bd0:
      goto override_jmp_baad0cec_case_3;
    case (undefined *)0xbaad0be0:
      goto override_jmp_baad0cec_case_4;
    case (undefined *)0xbaad0bf0:
      goto override_jmp_baad0cec_case_5;
    case (undefined *)0xbaad0c00:
      goto override_jmp_baad0cec_case_6;
    case (undefined *)0xbaad0c10:
      goto override_jmp_baad0cec_case_7;
    case (undefined *)0xbaad0c20:
      goto override_jmp_baad0cec_case_8;
    case (undefined *)0xbaad0c70:
      goto override_jmp_baad0cec_case_10;
    case (undefined *)0xbaad0c90:
      goto override_jmp_baad0cec_case_11;
    case (undefined *)0xbaad0cb0:
      goto override_jmp_baad0cec_case_12;
    case (undefined *)0xbaad0cd0:
      goto override_jmp_baad0cec_case_13;
    case (undefined *)0xbaad0ce0:
      goto override_jmp_baad0cec_case_14;
    case (undefined *)0xbaad0cf0:
      goto override_jmp_baad0cec_case_15;
    }
  } while( true );
}


