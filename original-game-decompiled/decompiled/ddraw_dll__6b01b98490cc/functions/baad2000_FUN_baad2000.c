
/* ==== FUN_baad2000 @ baad2000 ==== 
 * signature: undefined __stdcall FUN_baad2000(int param_1)
 * body: baad2000-baad2155;baad2164-baad21be;baad21cd-baad21e8
 * note: Recovered original instruction graph from explicit native branches and dispatch writes. inventory/ddraw-remaining-graphs/evidence.json
 */

/* Recovered original instruction graph from explicit native branches and dispatch writes.
   inventory/ddraw-remaining-graphs/evidence.json */

undefined8 FUN_baad2000(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_EBX;
  uint uVar8;
  undefined4 unaff_ESI;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int in_stack_00000008;
  undefined4 *in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  undefined *puStack_18;
  undefined *puStack_14;
  undefined *puStack_10;
  
  iVar3 = in_stack_00000010 - in_stack_00000014;
  iVar4 = in_stack_00000008 - in_stack_00000014;
  iVar5 = (param_1 + 3U & 0xfffffffc) - param_1;
  if (in_stack_00000014 < iVar5) {
    iVar5 = in_stack_00000014;
  }
  uVar8 = (uint)(in_stack_00000014 - iVar5) >> 2;
  iVar7 = (in_stack_00000014 - iVar5) + uVar8 * -4;
  puVar9 = in_stack_0000000c;
  puVar10 = (undefined4 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
  switch(((iVar5 != 0) * '\x02' + (uVar8 != 0)) * '\x02' + (iVar7 != 0)) {
  case '\x01':
    puStack_18 = native_raster_dispatch_baad21e9[iVar7 + 0xc];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(iVar7) {
    case 2:
      goto override_jmp_baad21ab_case_5;
    case 3:
      goto override_jmp_baad21ab_case_6;
    }
override_jmp_baad21ab_case_4:
    *(undefined1 *)param_1 = *(undefined1 *)in_stack_0000000c;
    in_stack_00000018 = in_stack_00000018 + -1;
    if (in_stack_00000018 != 0) {
      in_stack_0000000c = (undefined4 *)((int)in_stack_0000000c + iVar3 + 1);
      param_1 = param_1 + iVar4 + 1;
      puVar9 = in_stack_0000000c;
      puVar10 = (undefined4 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
      switch(puStack_18) {
      case (undefined *)0xbaad2130:
override_jmp_baad21ab_case_0:
        param_1 = (int)puVar10 + 1;
        in_stack_0000000c = (undefined4 *)((int)puVar9 + 1);
        *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
        switch(puStack_10) {
        case (undefined *)0xbaad2170:
override_jmp_baad21ab_case_3:
          for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)param_1 = *in_stack_0000000c;
            in_stack_0000000c = in_stack_0000000c + 1;
            param_1 = (int)(param_1 + 4);
          }
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
          switch(puStack_14) {
          case (undefined *)0xbaad2180:
override_jmp_baad2153_case_1:
            do {
              in_stack_00000018 = in_stack_00000018 + -1;
              if (in_stack_00000018 == 0) goto LAB_baad21df;
              in_stack_0000000c = (undefined4 *)((int)in_stack_0000000c + iVar3);
              param_1 = param_1 + iVar4;
              puVar9 = in_stack_0000000c;
              puVar10 = (undefined4 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
              switch(puStack_18) {
              case (undefined *)0xbaad2130:
                goto override_jmp_baad21ab_case_0;
              case (undefined *)0xbaad2140:
override_jmp_baad21ab_case_1:
                param_1 = (int)puVar10 + 2;
                in_stack_0000000c = (undefined4 *)((int)puVar9 + 2);
                *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
                switch(puStack_10) {
                case (undefined *)0xbaad2170:
                  goto override_jmp_baad21ab_case_3;
                case (undefined *)0xbaad2190:
                  goto override_jmp_baad21ab_case_4;
                case (undefined *)0xbaad21a0:
override_jmp_baad21ab_case_5:
                  do {
                    *(undefined2 *)param_1 = *(undefined2 *)in_stack_0000000c;
                    in_stack_00000018 = in_stack_00000018 + -1;
                    if (in_stack_00000018 == 0) goto LAB_baad21df;
                    in_stack_0000000c = (undefined4 *)((int)in_stack_0000000c + iVar3 + 2);
                    param_1 = param_1 + iVar4 + 2;
                    puVar9 = in_stack_0000000c;
                    puVar10 = (undefined4 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
                    switch(puStack_18) {
                    case (undefined *)0xbaad2130:
                      goto override_jmp_baad21ab_case_0;
                    case (undefined *)0xbaad2140:
                      goto override_jmp_baad21ab_case_1;
                    case (undefined *)0xbaad2150:
override_jmp_baad21ab_case_2:
                      puVar2 = (undefined2 *)(param_1 + 1);
                      puVar1 = (undefined2 *)((int)in_stack_0000000c + 1);
                      *(undefined1 *)param_1 = *(undefined1 *)in_stack_0000000c;
                      param_1 = param_1 + 3;
                      in_stack_0000000c = (undefined4 *)((int)in_stack_0000000c + 3);
                      *puVar2 = *puVar1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
                      switch(puStack_10) {
                      case (undefined *)0xbaad2170:
                        goto override_jmp_baad21ab_case_3;
                      case (undefined *)0xbaad2180:
                        goto override_jmp_baad2153_case_1;
                      case (undefined *)0xbaad2190:
                        goto override_jmp_baad21ab_case_4;
                      case (undefined *)0xbaad21b0:
override_jmp_baad21ab_case_6:
                        do {
                          *(undefined2 *)param_1 = *(undefined2 *)in_stack_0000000c;
                          *(undefined1 *)(param_1 + 2) = *(undefined1 *)((int)in_stack_0000000c + 2)
                          ;
                          in_stack_00000018 = in_stack_00000018 + -1;
                          if (in_stack_00000018 == 0) goto LAB_baad21df;
                          in_stack_0000000c = (undefined4 *)((int)in_stack_0000000c + iVar3 + 3);
                          param_1 = param_1 + iVar4 + 3;
                          puVar9 = in_stack_0000000c;
                          puVar10 = (undefined4 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
                          switch(puStack_18) {
                          case (undefined *)0xbaad2130:
                            goto override_jmp_baad21ab_case_0;
                          case (undefined *)0xbaad2140:
                            goto override_jmp_baad21ab_case_1;
                          case (undefined *)0xbaad2150:
                            goto override_jmp_baad21ab_case_2;
                          case (undefined *)0xbaad2170:
                            goto override_jmp_baad21ab_case_3;
                          case (undefined *)0xbaad2190:
                            goto override_jmp_baad21ab_case_4;
                          case (undefined *)0xbaad21a0:
                            goto override_jmp_baad21ab_case_5;
                          }
                        } while( true );
                      }
                      break;
                    case (undefined *)0xbaad2170:
                      goto override_jmp_baad21ab_case_3;
                    case (undefined *)0xbaad2190:
                      goto override_jmp_baad21ab_case_4;
                    case (undefined *)0xbaad21b0:
                      goto override_jmp_baad21ab_case_6;
                    }
                  } while( true );
                case (undefined *)0xbaad21b0:
                  goto override_jmp_baad21ab_case_6;
                }
                break;
              case (undefined *)0xbaad2150:
                goto override_jmp_baad21ab_case_2;
              case (undefined *)0xbaad2170:
                goto override_jmp_baad21ab_case_3;
              case (undefined *)0xbaad2190:
                goto override_jmp_baad21ab_case_4;
              case (undefined *)0xbaad21a0:
                goto override_jmp_baad21ab_case_5;
              case (undefined *)0xbaad21b0:
                goto override_jmp_baad21ab_case_6;
              }
            } while( true );
          case (undefined *)0xbaad21a0:
            goto override_jmp_baad21ab_case_5;
          case (undefined *)0xbaad21b0:
            goto override_jmp_baad21ab_case_6;
          }
          break;
        case (undefined *)0xbaad2180:
          goto override_jmp_baad2153_case_1;
        case (undefined *)0xbaad21a0:
          goto override_jmp_baad21ab_case_5;
        case (undefined *)0xbaad21b0:
          goto override_jmp_baad21ab_case_6;
        }
        break;
      case (undefined *)0xbaad2140:
        goto override_jmp_baad21ab_case_1;
      case (undefined *)0xbaad2150:
        goto override_jmp_baad21ab_case_2;
      case (undefined *)0xbaad2170:
        goto override_jmp_baad21ab_case_3;
      case (undefined *)0xbaad21a0:
        goto override_jmp_baad21ab_case_5;
      case (undefined *)0xbaad21b0:
        goto override_jmp_baad21ab_case_6;
      }
      goto override_jmp_baad21ab_case_4;
    }
    break;
  case '\x02':
    while( true ) {
      for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)param_1 = *in_stack_0000000c;
        in_stack_0000000c = in_stack_0000000c + 1;
        param_1 = (int)(param_1 + 4);
      }
      in_stack_00000018 = in_stack_00000018 + -1;
      if (in_stack_00000018 == 0) break;
      in_stack_0000000c = (undefined4 *)((int)in_stack_0000000c + iVar3);
      param_1 = param_1 + iVar4;
    }
    break;
  case '\x03':
    puStack_14 = native_raster_dispatch_baad21e9[iVar7 + 0xc];
    puStack_18 = (undefined *)0xbaad2170;
    goto override_jmp_baad21ab_case_3;
  case '\x04':
    puStack_10 = (undefined *)0xbaad2180;
    puStack_18 = native_raster_dispatch_baad21e9[iVar5 + 8];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(iVar5) {
    case 1:
      goto override_jmp_baad21ab_case_0;
    case 2:
      goto override_jmp_baad21ab_case_1;
    case 3:
      goto override_jmp_baad21ab_case_2;
    }
  case '\x05':
    puStack_10 = native_raster_dispatch_baad21e9[iVar7 + 0xc];
    puStack_18 = native_raster_dispatch_baad21e9[iVar5 + 8];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(iVar5) {
    case 1:
      goto override_jmp_baad21ab_case_0;
    case 2:
      goto override_jmp_baad21ab_case_1;
    case 3:
      goto override_jmp_baad21ab_case_2;
    }
  case '\x06':
    puStack_10 = (undefined *)0xbaad2170;
    puStack_14 = (undefined *)0xbaad2180;
    puStack_18 = native_raster_dispatch_baad21e9[iVar5 + 8];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(iVar5) {
    case 1:
      goto override_jmp_baad21ab_case_0;
    case 2:
      goto override_jmp_baad21ab_case_1;
    case 3:
      goto override_jmp_baad21ab_case_2;
    }
  case '\a':
    puStack_10 = (undefined *)0xbaad2170;
    puStack_14 = native_raster_dispatch_baad21e9[iVar7 + 0xc];
    puStack_18 = native_raster_dispatch_baad21e9[iVar5 + 8];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: inventory/ddraw-remaining-graphs/evidence.json */
    switch(iVar5) {
    case 1:
      goto override_jmp_baad21ab_case_0;
    case 2:
      goto override_jmp_baad21ab_case_1;
    case 3:
      goto override_jmp_baad21ab_case_2;
    }
  }
LAB_baad21df:
  return CONCAT44(unaff_ESI,unaff_EBX);
}


