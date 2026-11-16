
/* ==== FUN_baad2230 @ baad2230 ==== 
 * signature: undefined __stdcall FUN_baad2230(int param_1, undefined4 param_2, int param_3)
 * body: baad2230-baad2296;baad22a0-baad22ab;baad22b0-baad22c5;baad22d0-baad22e2;baad22f0-baad2305;baad2310-baad2329;baad2330-baad234c;baad2350-baad2353;baad2360-baad2364;baad2370-baad2375;baad2380-baad2386;baad2390-baad2398;baad23a0-baad23a9;baad23b0-baad23ba;baad23c0-baad23cb;baad23d0-baad23e5
 * note: Analyst-recovered code range baad23dc-baad23e5; original bytes unchanged. Evidence: Original contiguous raster block ends at unconditional transfer; original function owns EBP frame, computed-jump table, and shared epilogue. inventory/ddraw-native-evidence/raster-recovery.json
 */

/* Analyst-recovered code range baad23dc-baad23e5; original bytes unchanged. Evidence: Original
   contiguous raster block ends at unconditional transfer; original function owns EBP frame,
   computed-jump table, and shared epilogue. inventory/ddraw-native-evidence/raster-recovery.json */

undefined8 FUN_baad2230(int param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  undefined4 in_EAX;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 in_EDX;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined *puStack_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined2 uVar3;
  
  iVar4 = param_2 - param_3;
  iVar5 = (param_1 + 3U & 0xfffffffc) - param_1;
  if (param_3 < iVar5) {
    iVar5 = param_3;
  }
  uVar8 = (uint)(param_3 - iVar5) >> 2;
  iVar7 = (param_3 - iVar5) + uVar8 * -4;
  uVar2 = (undefined1)in_stack_00000014;
  uVar3 = (undefined2)in_stack_00000014;
  puVar9 = (undefined4 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Original mode-dispatch cells; executable cells
                       only. NULL entries remain recorded in the original table.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
  switch(((iVar5 != 0) * '\x02' + (uVar8 != 0)) * '\x02' + (iVar7 != 0)) {
  case '\x01':
    puStack_14 = RasterData_baad23e6[iVar7 + 0xc];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Immediately preceding indexed table load;
                       prefix/suffix byte count bounds.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
    switch(iVar7) {
    case 2:
      goto override_jmp_baad22aa_case_1;
    case 3:
      goto override_jmp_baad22aa_case_2;
    }
override_jmp_baad22aa_case_0:
    *(undefined1 *)param_1 = uVar2;
    in_stack_00000010 = in_stack_00000010 + -1;
    if (in_stack_00000010 != 0) {
      param_1 = param_1 + iVar4 + 1;
      puVar9 = (undefined4 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x10]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
      switch(puStack_14) {
      case (undefined *)0xbaad2350:
override_jmp_baad22e1_case_0:
        param_1 = (int)puVar9 + 1;
        *(undefined1 *)puVar9 = uVar2;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       8]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
        switch(puStack_c) {
        case (undefined *)0xbaad2380:
override_jmp_baad2351_case_0:
          for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)param_1 = in_stack_00000014;
            param_1 = (int)(param_1 + 4);
          }
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0xc]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
          switch(puStack_10) {
          case (undefined *)0xbaad2390:
override_jmp_baad2351_case_1:
            do {
              in_stack_00000010 = in_stack_00000010 + -1;
              if (in_stack_00000010 == 0) goto LAB_baad23dc;
              param_1 = param_1 + iVar4;
              puVar9 = (undefined4 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x10]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
              switch(puStack_14) {
              case (undefined *)0xbaad2350:
                goto override_jmp_baad22e1_case_0;
              case (undefined *)0xbaad2360:
override_jmp_baad22e1_case_1:
                param_1 = (int)puVar9 + 2;
                *(undefined2 *)puVar9 = uVar3;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       8]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
                switch(puStack_c) {
                case (undefined *)0xbaad2380:
                  goto override_jmp_baad2351_case_0;
                case (undefined *)0xbaad23a0:
                  goto override_jmp_baad22aa_case_0;
                case (undefined *)0xbaad23b0:
override_jmp_baad22aa_case_1:
                  do {
                    *(undefined2 *)param_1 = uVar3;
                    in_stack_00000010 = in_stack_00000010 + -1;
                    if (in_stack_00000010 == 0) goto LAB_baad23dc;
                    param_1 = param_1 + iVar4 + 2;
                    puVar9 = (undefined4 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x10]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
                    switch(puStack_14) {
                    case (undefined *)0xbaad2350:
                      goto override_jmp_baad22e1_case_0;
                    case (undefined *)0xbaad2360:
                      goto override_jmp_baad22e1_case_1;
                    case (undefined *)0xbaad2370:
override_jmp_baad22e1_case_2:
                      puVar1 = (undefined2 *)(param_1 + 1);
                      *(undefined1 *)param_1 = uVar2;
                      param_1 = param_1 + 3;
                      *puVar1 = uVar3;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       8]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
                      switch(puStack_c) {
                      case (undefined *)0xbaad2380:
                        goto override_jmp_baad2351_case_0;
                      case (undefined *)0xbaad2390:
                        goto override_jmp_baad2351_case_1;
                      case (undefined *)0xbaad23a0:
                        goto override_jmp_baad22aa_case_0;
                      case (undefined *)0xbaad23c0:
override_jmp_baad22aa_case_2:
                        do {
                          *(undefined2 *)param_1 = uVar3;
                          *(undefined1 *)(param_1 + 2) = uVar2;
                          in_stack_00000010 = in_stack_00000010 + -1;
                          if (in_stack_00000010 == 0) goto LAB_baad23dc;
                          param_1 = param_1 + iVar4 + 3;
                          puVar9 = (undefined4 *)param_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x10]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
                          switch(puStack_14) {
                          case (undefined *)0xbaad2350:
                            goto override_jmp_baad22e1_case_0;
                          case (undefined *)0xbaad2360:
                            goto override_jmp_baad22e1_case_1;
                          case (undefined *)0xbaad2370:
                            goto override_jmp_baad22e1_case_2;
                          case (undefined *)0xbaad2380:
                            goto override_jmp_baad2351_case_0;
                          case (undefined *)0xbaad23a0:
                            goto override_jmp_baad22aa_case_0;
                          case (undefined *)0xbaad23b0:
                            goto override_jmp_baad22aa_case_1;
                          }
                        } while( true );
                      }
                      break;
                    case (undefined *)0xbaad2380:
                      goto override_jmp_baad2351_case_0;
                    case (undefined *)0xbaad23a0:
                      goto override_jmp_baad22aa_case_0;
                    case (undefined *)0xbaad23c0:
                      goto override_jmp_baad22aa_case_2;
                    }
                  } while( true );
                case (undefined *)0xbaad23c0:
                  goto override_jmp_baad22aa_case_2;
                }
                break;
              case (undefined *)0xbaad2370:
                goto override_jmp_baad22e1_case_2;
              case (undefined *)0xbaad2380:
                goto override_jmp_baad2351_case_0;
              case (undefined *)0xbaad23a0:
                goto override_jmp_baad22aa_case_0;
              case (undefined *)0xbaad23b0:
                goto override_jmp_baad22aa_case_1;
              case (undefined *)0xbaad23c0:
                goto override_jmp_baad22aa_case_2;
              }
            } while( true );
          case (undefined *)0xbaad23b0:
            goto override_jmp_baad22aa_case_1;
          case (undefined *)0xbaad23c0:
            goto override_jmp_baad22aa_case_2;
          }
          break;
        case (undefined *)0xbaad2390:
          goto override_jmp_baad2351_case_1;
        case (undefined *)0xbaad23b0:
          goto override_jmp_baad22aa_case_1;
        case (undefined *)0xbaad23c0:
          goto override_jmp_baad22aa_case_2;
        }
        break;
      case (undefined *)0xbaad2360:
        goto override_jmp_baad22e1_case_1;
      case (undefined *)0xbaad2370:
        goto override_jmp_baad22e1_case_2;
      case (undefined *)0xbaad2380:
        goto override_jmp_baad2351_case_0;
      case (undefined *)0xbaad23b0:
        goto override_jmp_baad22aa_case_1;
      case (undefined *)0xbaad23c0:
        goto override_jmp_baad22aa_case_2;
      }
      goto override_jmp_baad22aa_case_0;
    }
    break;
  case '\x02':
    while( true ) {
      for (uVar6 = uVar8; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)param_1 = in_stack_00000014;
        param_1 = (int)(param_1 + 4);
      }
      in_stack_00000010 = in_stack_00000010 + -1;
      if (in_stack_00000010 == 0) break;
      param_1 = param_1 + iVar4;
    }
    break;
  case '\x03':
    puStack_10 = RasterData_baad23e6[iVar7 + 0xc];
    puStack_14 = (undefined *)0xbaad2380;
    goto override_jmp_baad2351_case_0;
  case '\x04':
    puStack_c = (undefined *)0xbaad2390;
    puStack_14 = RasterData_baad23e6[iVar5 + 8];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Immediately preceding indexed table load;
                       prefix/suffix byte count bounds.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
    switch(iVar5) {
    case 1:
      goto override_jmp_baad22e1_case_0;
    case 2:
      goto override_jmp_baad22e1_case_1;
    case 3:
      goto override_jmp_baad22e1_case_2;
    }
  case '\x05':
    puStack_c = RasterData_baad23e6[iVar7 + 0xc];
    puStack_14 = RasterData_baad23e6[iVar5 + 8];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Immediately preceding indexed table load;
                       prefix/suffix byte count bounds.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
    switch(iVar5) {
    case 1:
      goto override_jmp_baad22e1_case_0;
    case 2:
      goto override_jmp_baad22e1_case_1;
    case 3:
      goto override_jmp_baad22e1_case_2;
    }
  case '\x06':
    puStack_c = (undefined *)0xbaad2380;
    puStack_10 = (undefined *)0xbaad2390;
    puStack_14 = RasterData_baad23e6[iVar5 + 8];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Immediately preceding indexed table load;
                       prefix/suffix byte count bounds.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
    switch(iVar5) {
    case 1:
      goto override_jmp_baad22e1_case_0;
    case 2:
      goto override_jmp_baad22e1_case_1;
    case 3:
      goto override_jmp_baad22e1_case_2;
    }
  case '\a':
    puStack_c = (undefined *)0xbaad2380;
    puStack_10 = RasterData_baad23e6[iVar7 + 0xc];
    puStack_14 = RasterData_baad23e6[iVar5 + 8];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Immediately preceding indexed table load;
                       prefix/suffix byte count bounds.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
    switch(iVar5) {
    case 1:
      goto override_jmp_baad22e1_case_0;
    case 2:
      goto override_jmp_baad22e1_case_1;
    case 3:
      goto override_jmp_baad22e1_case_2;
    }
  }
LAB_baad23dc:
  return CONCAT44(in_EDX,in_EAX);
}


