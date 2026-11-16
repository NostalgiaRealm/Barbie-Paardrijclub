
/* ==== FUN_baad0550 @ baad0550 ==== 
 * signature: undefined __stdcall FUN_baad0550(int param_1, uint param_2, int param_3)
 * body: baad0550-baad05e7;baad05f0-baad05fb;baad0600-baad0615;baad0620-baad0632;baad0640-baad0655;baad0660-baad0679;baad0680-baad069c;baad06a0-baad06c2;baad06d0-baad06e5;baad06f0-baad0706;baad0710-baad0729;baad0730-baad074d;baad0750-baad0770;baad0780-baad0787;baad0790-baad0798;baad07a0-baad07ab;baad07b0-baad07b7;baad07c0-baad07ca;baad07d0-baad07db;baad07e0-baad07ee;baad07f0-baad07fd;baad0800-baad080c;baad0810-baad0821;baad0830-baad0842;baad0850-baad0865;baad0870-baad0881;baad0890-baad08a0;baad08b0-baad08c1;baad08d0-baad08e4;baad08f0-baad090e
 * note: Analyst-recovered code range baad0903-baad090e; original bytes unchanged. Evidence: Original contiguous raster block ends at unconditional transfer; original function owns EBP frame, computed-jump table, and shared epilogue. inventory/ddraw-native-evidence/raster-recovery.json
 */

/* Analyst-recovered code range baad0903-baad090e; original bytes unchanged. Evidence: Original
   contiguous raster block ends at unconditional transfer; original function owns EBP frame,
   computed-jump table, and shared epilogue. inventory/ddraw-native-evidence/raster-recovery.json */

undefined8 FUN_baad0550(int param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 in_EAX;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 in_EDX;
  int iVar6;
  uint uVar7;
  int in_stack_00000010;
  uint in_stack_00000014;
  int in_stack_00000018;
  undefined *puStack_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined2 uVar2;
  
  iVar3 = param_2 - param_3;
  if (in_stack_00000018 != 0x20) {
    if (in_stack_00000018 != 0x10) {
      in_stack_00000014 = (uint)CONCAT11((char)in_stack_00000014,(char)in_stack_00000014);
    }
    in_stack_00000014 = CONCAT22((short)in_stack_00000014,(short)in_stack_00000014);
  }
override_jmp_baad080a_case_0:
  iVar4 = ((uint)(param_1 + 7U) & 0xfffffff8) - param_1;
  if (param_3 < iVar4) {
    iVar4 = param_3;
  }
  uVar7 = (uint)(param_3 - iVar4) >> 3;
  iVar6 = (param_3 - iVar4) + uVar7 * -8;
  uVar1 = (undefined1)in_stack_00000014;
  uVar2 = (undefined2)in_stack_00000014;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Original mode-dispatch cells; executable cells
                       only. NULL entries remain recorded in the original table.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
  switch(((((param_2 & 7) != 0) * '\x02' + (iVar4 != 0)) * '\x02' + (uVar7 != 0)) * '\x02' +
         (iVar6 != 0)) {
  case '\x01':
    puStack_14 = RasterData_baad090f[iVar6 + 0x18];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Immediately preceding indexed table load;
                       prefix/suffix byte count bounds.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
    switch(iVar6) {
    case 2:
      goto override_jmp_baad05fa_case_1;
    case 3:
      goto override_jmp_baad05fa_case_2;
    case 4:
      goto override_jmp_baad05fa_case_3;
    case 5:
      goto override_jmp_baad05fa_case_4;
    case 6:
      goto override_jmp_baad05fa_case_5;
    case 7:
      goto override_jmp_baad05fa_case_6;
    }
    break;
  case '\x02':
    while( true ) {
      uVar5 = uVar7;
      do {
        *(ulonglong *)param_1 = CONCAT44(in_stack_00000014,in_stack_00000014);
        param_1 = param_1 + 8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      in_stack_00000010 = in_stack_00000010 + -1;
      if (in_stack_00000010 == 0) break;
      param_1 = param_1 + iVar3;
    }
LAB_baad0903:
    return CONCAT44(in_EDX,in_EAX);
  case '\x03':
    puStack_10 = RasterData_baad090f[iVar6 + 0x18];
    puStack_14 = (undefined *)0xbaad07f0;
    goto override_jmp_baad0785_case_0;
  case '\x04':
    puStack_c = (undefined *)0xbaad0800;
    puStack_14 = RasterData_baad090f[iVar4 + 0x10];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Immediately preceding indexed table load;
                       prefix/suffix byte count bounds.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
    switch(iVar4) {
    case 1:
      goto override_jmp_baad0631_case_0;
    case 2:
      goto override_jmp_baad0631_case_1;
    case 3:
      goto override_jmp_baad0631_case_2;
    case 4:
      goto override_jmp_baad0631_case_3;
    case 5:
      goto override_jmp_baad0631_case_4;
    case 6:
      goto override_jmp_baad0631_case_5;
    case 7:
      goto override_jmp_baad0631_case_6;
    }
  case '\x05':
    puStack_c = RasterData_baad090f[iVar6 + 0x18];
    puStack_14 = RasterData_baad090f[iVar4 + 0x10];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Immediately preceding indexed table load;
                       prefix/suffix byte count bounds.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
    switch(iVar4) {
    case 1:
      goto override_jmp_baad0631_case_0;
    case 2:
      goto override_jmp_baad0631_case_1;
    case 3:
      goto override_jmp_baad0631_case_2;
    case 4:
      goto override_jmp_baad0631_case_3;
    case 5:
      goto override_jmp_baad0631_case_4;
    case 6:
      goto override_jmp_baad0631_case_5;
    case 7:
      goto override_jmp_baad0631_case_6;
    }
  case '\x06':
    puStack_c = (undefined *)0xbaad07f0;
    puStack_10 = (undefined *)0xbaad0800;
    puStack_14 = RasterData_baad090f[iVar4 + 0x10];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Immediately preceding indexed table load;
                       prefix/suffix byte count bounds.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
    switch(iVar4) {
    case 1:
      goto override_jmp_baad0631_case_0;
    case 2:
      goto override_jmp_baad0631_case_1;
    case 3:
      goto override_jmp_baad0631_case_2;
    case 4:
      goto override_jmp_baad0631_case_3;
    case 5:
      goto override_jmp_baad0631_case_4;
    case 6:
      goto override_jmp_baad0631_case_5;
    case 7:
      goto override_jmp_baad0631_case_6;
    }
  case '\a':
    puStack_c = (undefined *)0xbaad07f0;
    puStack_10 = RasterData_baad090f[iVar6 + 0x18];
    puStack_14 = RasterData_baad090f[iVar4 + 0x10];
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Immediately preceding indexed table load;
                       prefix/suffix byte count bounds.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
    switch(iVar4) {
    case 1:
      goto override_jmp_baad0631_case_0;
    case 2:
      goto override_jmp_baad0631_case_1;
    case 3:
      goto override_jmp_baad0631_case_2;
    case 4:
      goto override_jmp_baad0631_case_3;
    case 5:
      goto override_jmp_baad0631_case_4;
    case 6:
      goto override_jmp_baad0631_case_5;
    case 7:
      goto override_jmp_baad0631_case_6;
    }
  case '\t':
    puStack_14 = (undefined *)0xbaad0599;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Immediately preceding indexed table load;
                       prefix/suffix byte count bounds.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
    switch(iVar6) {
    case 2:
      goto override_jmp_baad05fa_case_1;
    case 3:
      goto override_jmp_baad05fa_case_2;
    case 4:
      goto override_jmp_baad05fa_case_3;
    case 5:
      goto override_jmp_baad05fa_case_4;
    case 6:
      goto override_jmp_baad05fa_case_5;
    case 7:
      goto override_jmp_baad05fa_case_6;
    }
    break;
  case '\n':
    puStack_10 = (undefined *)0xbaad0800;
    puStack_14 = (undefined *)0xbaad0599;
    goto override_jmp_baad0785_case_0;
  case '\v':
    puStack_10 = RasterData_baad090f[iVar6 + 0x18];
    puStack_14 = (undefined *)0xbaad0599;
    goto override_jmp_baad0785_case_0;
  case '\f':
    puStack_c = (undefined *)0xbaad0800;
    puStack_14 = (undefined *)0xbaad0599;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Immediately preceding indexed table load;
                       prefix/suffix byte count bounds.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
    switch(iVar4) {
    case 1:
      goto override_jmp_baad0631_case_0;
    case 2:
      goto override_jmp_baad0631_case_1;
    case 3:
      goto override_jmp_baad0631_case_2;
    case 4:
      goto override_jmp_baad0631_case_3;
    case 5:
      goto override_jmp_baad0631_case_4;
    case 6:
      goto override_jmp_baad0631_case_5;
    case 7:
      goto override_jmp_baad0631_case_6;
    }
  case '\r':
    puStack_c = RasterData_baad090f[iVar6 + 0x18];
    puStack_14 = (undefined *)0xbaad0599;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Immediately preceding indexed table load;
                       prefix/suffix byte count bounds.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
    switch(iVar4) {
    case 1:
      goto override_jmp_baad0631_case_0;
    case 2:
      goto override_jmp_baad0631_case_1;
    case 3:
      goto override_jmp_baad0631_case_2;
    case 4:
      goto override_jmp_baad0631_case_3;
    case 5:
      goto override_jmp_baad0631_case_4;
    case 6:
      goto override_jmp_baad0631_case_5;
    case 7:
      goto override_jmp_baad0631_case_6;
    }
  case '\x0e':
    puStack_c = (undefined *)0xbaad07f0;
    puStack_10 = (undefined *)0xbaad0800;
    puStack_14 = (undefined *)0xbaad0599;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Immediately preceding indexed table load;
                       prefix/suffix byte count bounds.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
    switch(iVar4) {
    case 1:
      goto override_jmp_baad0631_case_0;
    case 2:
      goto override_jmp_baad0631_case_1;
    case 3:
      goto override_jmp_baad0631_case_2;
    case 4:
      goto override_jmp_baad0631_case_3;
    case 5:
      goto override_jmp_baad0631_case_4;
    case 6:
      goto override_jmp_baad0631_case_5;
    case 7:
      goto override_jmp_baad0631_case_6;
    }
  case '\x0f':
    puStack_c = (undefined *)0xbaad07f0;
    puStack_10 = RasterData_baad090f[iVar6 + 0x18];
    puStack_14 = (undefined *)0xbaad0599;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Immediately preceding indexed table load;
                       prefix/suffix byte count bounds.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
    switch(iVar4) {
    case 1:
      goto override_jmp_baad0631_case_0;
    case 2:
      goto override_jmp_baad0631_case_1;
    case 3:
      goto override_jmp_baad0631_case_2;
    case 4:
      goto override_jmp_baad0631_case_3;
    case 5:
      goto override_jmp_baad0631_case_4;
    case 6:
      goto override_jmp_baad0631_case_5;
    case 7:
      goto override_jmp_baad0631_case_6;
    }
  }
  goto override_jmp_baad05fa_case_0;
  do {
    param_1 = param_1 + iVar3 + 1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x10]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
    switch(puStack_14) {
    case (undefined *)0xbaad0599:
      goto override_jmp_baad080a_case_0;
    case (undefined *)0xbaad0780:
override_jmp_baad0631_case_0:
      *(undefined1 *)param_1 = uVar1;
      param_1 = param_1 + 1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       8]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
      switch(puStack_c) {
      case (undefined *)0xbaad07f0:
override_jmp_baad0785_case_0:
        uVar5 = uVar7;
        do {
          *(ulonglong *)param_1 = CONCAT44(in_stack_00000014,in_stack_00000014);
          param_1 = param_1 + 8;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0xc]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
        switch(puStack_10) {
        case (undefined *)0xbaad0800:
override_jmp_baad0785_case_1:
          do {
            in_stack_00000010 = in_stack_00000010 + -1;
            if (in_stack_00000010 == 0) goto LAB_baad0903;
            param_1 = param_1 + iVar3;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x10]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
            switch(puStack_14) {
            case (undefined *)0xbaad0599:
              goto override_jmp_baad080a_case_0;
            case (undefined *)0xbaad0780:
              goto override_jmp_baad0631_case_0;
            case (undefined *)0xbaad0790:
override_jmp_baad0631_case_1:
              *(undefined2 *)param_1 = uVar2;
              param_1 = param_1 + 2;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       8]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
              switch(puStack_c) {
              case (undefined *)0xbaad07f0:
                goto override_jmp_baad0785_case_0;
              case (undefined *)0xbaad0810:
                goto override_jmp_baad05fa_case_0;
              case (undefined *)0xbaad0830:
override_jmp_baad05fa_case_1:
                do {
                  *(undefined2 *)param_1 = uVar2;
                  in_stack_00000010 = in_stack_00000010 + -1;
                  if (in_stack_00000010 == 0) goto LAB_baad0903;
                  param_1 = param_1 + iVar3 + 2;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x10]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
                  switch(puStack_14) {
                  case (undefined *)0xbaad0599:
                    goto override_jmp_baad080a_case_0;
                  case (undefined *)0xbaad0780:
                    goto override_jmp_baad0631_case_0;
                  case (undefined *)0xbaad0790:
                    goto override_jmp_baad0631_case_1;
                  case (undefined *)0xbaad07a0:
override_jmp_baad0631_case_2:
                    *(undefined1 *)param_1 = uVar1;
                    *(undefined2 *)(param_1 + 1) = uVar2;
                    param_1 = param_1 + 3;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       8]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
                    switch(puStack_c) {
                    case (undefined *)0xbaad07f0:
                      goto override_jmp_baad0785_case_0;
                    case (undefined *)0xbaad0800:
                      goto override_jmp_baad0785_case_1;
                    case (undefined *)0xbaad0810:
                      goto override_jmp_baad05fa_case_0;
                    case (undefined *)0xbaad0850:
override_jmp_baad05fa_case_2:
                      do {
                        *(undefined2 *)param_1 = uVar2;
                        *(undefined1 *)(param_1 + 2) = uVar1;
                        in_stack_00000010 = in_stack_00000010 + -1;
                        if (in_stack_00000010 == 0) goto LAB_baad0903;
                        param_1 = param_1 + iVar3 + 3;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x10]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
                        switch(puStack_14) {
                        case (undefined *)0xbaad0599:
                          goto override_jmp_baad080a_case_0;
                        case (undefined *)0xbaad0780:
                          goto override_jmp_baad0631_case_0;
                        case (undefined *)0xbaad0790:
                          goto override_jmp_baad0631_case_1;
                        case (undefined *)0xbaad07a0:
                          goto override_jmp_baad0631_case_2;
                        case (undefined *)0xbaad07b0:
override_jmp_baad0631_case_3:
                          *(uint *)param_1 = in_stack_00000014;
                          param_1 = param_1 + 4;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       8]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
                          switch(puStack_c) {
                          case (undefined *)0xbaad07f0:
                            goto override_jmp_baad0785_case_0;
                          case (undefined *)0xbaad0800:
                            goto override_jmp_baad0785_case_1;
                          case (undefined *)0xbaad0810:
                            goto override_jmp_baad05fa_case_0;
                          case (undefined *)0xbaad0830:
                            goto override_jmp_baad05fa_case_1;
                          case (undefined *)0xbaad0870:
override_jmp_baad05fa_case_3:
                            do {
                              *(uint *)param_1 = in_stack_00000014;
                              in_stack_00000010 = in_stack_00000010 + -1;
                              if (in_stack_00000010 == 0) goto LAB_baad0903;
                              param_1 = param_1 + iVar3 + 4;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x10]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
                              switch(puStack_14) {
                              case (undefined *)0xbaad0599:
                                goto override_jmp_baad080a_case_0;
                              case (undefined *)0xbaad0780:
                                goto override_jmp_baad0631_case_0;
                              case (undefined *)0xbaad0790:
                                goto override_jmp_baad0631_case_1;
                              case (undefined *)0xbaad07a0:
                                goto override_jmp_baad0631_case_2;
                              case (undefined *)0xbaad07b0:
                                goto override_jmp_baad0631_case_3;
                              case (undefined *)0xbaad07c0:
override_jmp_baad0631_case_4:
                                *(undefined1 *)param_1 = uVar1;
                                *(uint *)(param_1 + 1) = in_stack_00000014;
                                param_1 = param_1 + 5;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       8]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
                                switch(puStack_c) {
                                case (undefined *)0xbaad07f0:
                                  goto override_jmp_baad0785_case_0;
                                case (undefined *)0xbaad0800:
                                  goto override_jmp_baad0785_case_1;
                                case (undefined *)0xbaad0810:
                                  goto override_jmp_baad05fa_case_0;
                                case (undefined *)0xbaad0830:
                                  goto override_jmp_baad05fa_case_1;
                                case (undefined *)0xbaad0850:
                                  goto override_jmp_baad05fa_case_2;
                                case (undefined *)0xbaad0890:
override_jmp_baad05fa_case_4:
                                  do {
                                    *(uint *)param_1 = in_stack_00000014;
                                    *(undefined1 *)(param_1 + 4) = uVar1;
                                    in_stack_00000010 = in_stack_00000010 + -1;
                                    if (in_stack_00000010 == 0) goto LAB_baad0903;
                                    param_1 = param_1 + iVar3 + 5;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x10]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
                                    switch(puStack_14) {
                                    case (undefined *)0xbaad0599:
                                      goto override_jmp_baad080a_case_0;
                                    case (undefined *)0xbaad0780:
                                      goto override_jmp_baad0631_case_0;
                                    case (undefined *)0xbaad0790:
                                      goto override_jmp_baad0631_case_1;
                                    case (undefined *)0xbaad07a0:
                                      goto override_jmp_baad0631_case_2;
                                    case (undefined *)0xbaad07b0:
                                      goto override_jmp_baad0631_case_3;
                                    case (undefined *)0xbaad07c0:
                                      goto override_jmp_baad0631_case_4;
                                    case (undefined *)0xbaad07d0:
override_jmp_baad0631_case_5:
                                      *(undefined2 *)param_1 = uVar2;
                                      *(uint *)(param_1 + 2) = in_stack_00000014;
                                      param_1 = param_1 + 6;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       8]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
                                      switch(puStack_c) {
                                      case (undefined *)0xbaad07f0:
                                        goto override_jmp_baad0785_case_0;
                                      case (undefined *)0xbaad0800:
                                        goto override_jmp_baad0785_case_1;
                                      case (undefined *)0xbaad0810:
                                        goto override_jmp_baad05fa_case_0;
                                      case (undefined *)0xbaad0830:
                                        goto override_jmp_baad05fa_case_1;
                                      case (undefined *)0xbaad0850:
                                        goto override_jmp_baad05fa_case_2;
                                      case (undefined *)0xbaad0870:
                                        goto override_jmp_baad05fa_case_3;
                                      case (undefined *)0xbaad08b0:
override_jmp_baad05fa_case_5:
                                        do {
                                          *(uint *)param_1 = in_stack_00000014;
                                          *(undefined2 *)(param_1 + 4) = uVar2;
                                          in_stack_00000010 = in_stack_00000010 + -1;
                                          if (in_stack_00000010 == 0) goto LAB_baad0903;
                                          param_1 = param_1 + iVar3 + 6;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x10]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
                                          switch(puStack_14) {
                                          case (undefined *)0xbaad0599:
                                            goto override_jmp_baad080a_case_0;
                                          case (undefined *)0xbaad0780:
                                            goto override_jmp_baad0631_case_0;
                                          case (undefined *)0xbaad0790:
                                            goto override_jmp_baad0631_case_1;
                                          case (undefined *)0xbaad07a0:
                                            goto override_jmp_baad0631_case_2;
                                          case (undefined *)0xbaad07b0:
                                            goto override_jmp_baad0631_case_3;
                                          case (undefined *)0xbaad07c0:
                                            goto override_jmp_baad0631_case_4;
                                          case (undefined *)0xbaad07d0:
                                            goto override_jmp_baad0631_case_5;
                                          case (undefined *)0xbaad07e0:
override_jmp_baad0631_case_6:
                                            *(undefined1 *)param_1 = uVar1;
                                            *(undefined2 *)(param_1 + 1) = uVar2;
                                            *(uint *)(param_1 + 3) = in_stack_00000014;
                                            param_1 = param_1 + 7;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       8]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
                                            switch(puStack_c) {
                                            case (undefined *)0xbaad07f0:
                                              goto override_jmp_baad0785_case_0;
                                            case (undefined *)0xbaad0800:
                                              goto override_jmp_baad0785_case_1;
                                            case (undefined *)0xbaad0810:
                                              goto override_jmp_baad05fa_case_0;
                                            case (undefined *)0xbaad0830:
                                              goto override_jmp_baad05fa_case_1;
                                            case (undefined *)0xbaad0850:
                                              goto override_jmp_baad05fa_case_2;
                                            case (undefined *)0xbaad0870:
                                              goto override_jmp_baad05fa_case_3;
                                            case (undefined *)0xbaad0890:
                                              goto override_jmp_baad05fa_case_4;
                                            case (undefined *)0xbaad08d0:
override_jmp_baad05fa_case_6:
                                              do {
                                                *(uint *)param_1 = in_stack_00000014;
                                                *(undefined2 *)(param_1 + 4) = uVar2;
                                                *(undefined1 *)(param_1 + 6) = uVar1;
                                                in_stack_00000010 = in_stack_00000010 + -1;
                                                if (in_stack_00000010 == 0) goto LAB_baad0903;
                                                param_1 = param_1 + iVar3 + 7;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: Union of every original store to dword ptr [ebp -
                       0x10]; all store addresses and target values retained in
                       jump-target-evidence.json.
                       inventory/ddraw-native-evidence/jump-target-evidence.json */
                                                switch(puStack_14) {
                                                case (undefined *)0xbaad0599:
                                                  goto override_jmp_baad080a_case_0;
                                                case (undefined *)0xbaad0780:
                                                  goto override_jmp_baad0631_case_0;
                                                case (undefined *)0xbaad0790:
                                                  goto override_jmp_baad0631_case_1;
                                                case (undefined *)0xbaad07a0:
                                                  goto override_jmp_baad0631_case_2;
                                                case (undefined *)0xbaad07b0:
                                                  goto override_jmp_baad0631_case_3;
                                                case (undefined *)0xbaad07c0:
                                                  goto override_jmp_baad0631_case_4;
                                                case (undefined *)0xbaad07d0:
                                                  goto override_jmp_baad0631_case_5;
                                                case (undefined *)0xbaad07e0:
                                                  goto override_jmp_baad0631_case_6;
                                                case (undefined *)0xbaad07f0:
                                                  goto override_jmp_baad0785_case_0;
                                                case (undefined *)0xbaad0810:
                                                  goto override_jmp_baad05fa_case_0;
                                                case (undefined *)0xbaad0830:
                                                  goto override_jmp_baad05fa_case_1;
                                                case (undefined *)0xbaad0850:
                                                  goto override_jmp_baad05fa_case_2;
                                                case (undefined *)0xbaad0870:
                                                  goto override_jmp_baad05fa_case_3;
                                                case (undefined *)0xbaad0890:
                                                  goto override_jmp_baad05fa_case_4;
                                                case (undefined *)0xbaad08b0:
                                                  goto override_jmp_baad05fa_case_5;
                                                }
                                              } while( true );
                                            }
                                            break;
                                          case (undefined *)0xbaad07f0:
                                            goto override_jmp_baad0785_case_0;
                                          case (undefined *)0xbaad0810:
                                            goto override_jmp_baad05fa_case_0;
                                          case (undefined *)0xbaad0830:
                                            goto override_jmp_baad05fa_case_1;
                                          case (undefined *)0xbaad0850:
                                            goto override_jmp_baad05fa_case_2;
                                          case (undefined *)0xbaad0870:
                                            goto override_jmp_baad05fa_case_3;
                                          case (undefined *)0xbaad0890:
                                            goto override_jmp_baad05fa_case_4;
                                          case (undefined *)0xbaad08d0:
                                            goto override_jmp_baad05fa_case_6;
                                          }
                                        } while( true );
                                      case (undefined *)0xbaad08d0:
                                        goto override_jmp_baad05fa_case_6;
                                      }
                                      break;
                                    case (undefined *)0xbaad07e0:
                                      goto override_jmp_baad0631_case_6;
                                    case (undefined *)0xbaad07f0:
                                      goto override_jmp_baad0785_case_0;
                                    case (undefined *)0xbaad0810:
                                      goto override_jmp_baad05fa_case_0;
                                    case (undefined *)0xbaad0830:
                                      goto override_jmp_baad05fa_case_1;
                                    case (undefined *)0xbaad0850:
                                      goto override_jmp_baad05fa_case_2;
                                    case (undefined *)0xbaad0870:
                                      goto override_jmp_baad05fa_case_3;
                                    case (undefined *)0xbaad08b0:
                                      goto override_jmp_baad05fa_case_5;
                                    case (undefined *)0xbaad08d0:
                                      goto override_jmp_baad05fa_case_6;
                                    }
                                  } while( true );
                                case (undefined *)0xbaad08b0:
                                  goto override_jmp_baad05fa_case_5;
                                case (undefined *)0xbaad08d0:
                                  goto override_jmp_baad05fa_case_6;
                                }
                                break;
                              case (undefined *)0xbaad07d0:
                                goto override_jmp_baad0631_case_5;
                              case (undefined *)0xbaad07e0:
                                goto override_jmp_baad0631_case_6;
                              case (undefined *)0xbaad07f0:
                                goto override_jmp_baad0785_case_0;
                              case (undefined *)0xbaad0810:
                                goto override_jmp_baad05fa_case_0;
                              case (undefined *)0xbaad0830:
                                goto override_jmp_baad05fa_case_1;
                              case (undefined *)0xbaad0850:
                                goto override_jmp_baad05fa_case_2;
                              case (undefined *)0xbaad0890:
                                goto override_jmp_baad05fa_case_4;
                              case (undefined *)0xbaad08b0:
                                goto override_jmp_baad05fa_case_5;
                              case (undefined *)0xbaad08d0:
                                goto override_jmp_baad05fa_case_6;
                              }
                            } while( true );
                          case (undefined *)0xbaad0890:
                            goto override_jmp_baad05fa_case_4;
                          case (undefined *)0xbaad08b0:
                            goto override_jmp_baad05fa_case_5;
                          case (undefined *)0xbaad08d0:
                            goto override_jmp_baad05fa_case_6;
                          }
                          break;
                        case (undefined *)0xbaad07c0:
                          goto override_jmp_baad0631_case_4;
                        case (undefined *)0xbaad07d0:
                          goto override_jmp_baad0631_case_5;
                        case (undefined *)0xbaad07e0:
                          goto override_jmp_baad0631_case_6;
                        case (undefined *)0xbaad07f0:
                          goto override_jmp_baad0785_case_0;
                        case (undefined *)0xbaad0810:
                          goto override_jmp_baad05fa_case_0;
                        case (undefined *)0xbaad0830:
                          goto override_jmp_baad05fa_case_1;
                        case (undefined *)0xbaad0870:
                          goto override_jmp_baad05fa_case_3;
                        case (undefined *)0xbaad0890:
                          goto override_jmp_baad05fa_case_4;
                        case (undefined *)0xbaad08b0:
                          goto override_jmp_baad05fa_case_5;
                        case (undefined *)0xbaad08d0:
                          goto override_jmp_baad05fa_case_6;
                        }
                      } while( true );
                    case (undefined *)0xbaad0870:
                      goto override_jmp_baad05fa_case_3;
                    case (undefined *)0xbaad0890:
                      goto override_jmp_baad05fa_case_4;
                    case (undefined *)0xbaad08b0:
                      goto override_jmp_baad05fa_case_5;
                    case (undefined *)0xbaad08d0:
                      goto override_jmp_baad05fa_case_6;
                    }
                    break;
                  case (undefined *)0xbaad07b0:
                    goto override_jmp_baad0631_case_3;
                  case (undefined *)0xbaad07c0:
                    goto override_jmp_baad0631_case_4;
                  case (undefined *)0xbaad07d0:
                    goto override_jmp_baad0631_case_5;
                  case (undefined *)0xbaad07e0:
                    goto override_jmp_baad0631_case_6;
                  case (undefined *)0xbaad07f0:
                    goto override_jmp_baad0785_case_0;
                  case (undefined *)0xbaad0810:
                    goto override_jmp_baad05fa_case_0;
                  case (undefined *)0xbaad0850:
                    goto override_jmp_baad05fa_case_2;
                  case (undefined *)0xbaad0870:
                    goto override_jmp_baad05fa_case_3;
                  case (undefined *)0xbaad0890:
                    goto override_jmp_baad05fa_case_4;
                  case (undefined *)0xbaad08b0:
                    goto override_jmp_baad05fa_case_5;
                  case (undefined *)0xbaad08d0:
                    goto override_jmp_baad05fa_case_6;
                  }
                } while( true );
              case (undefined *)0xbaad0850:
                goto override_jmp_baad05fa_case_2;
              case (undefined *)0xbaad0870:
                goto override_jmp_baad05fa_case_3;
              case (undefined *)0xbaad0890:
                goto override_jmp_baad05fa_case_4;
              case (undefined *)0xbaad08b0:
                goto override_jmp_baad05fa_case_5;
              case (undefined *)0xbaad08d0:
                goto override_jmp_baad05fa_case_6;
              }
              break;
            case (undefined *)0xbaad07a0:
              goto override_jmp_baad0631_case_2;
            case (undefined *)0xbaad07b0:
              goto override_jmp_baad0631_case_3;
            case (undefined *)0xbaad07c0:
              goto override_jmp_baad0631_case_4;
            case (undefined *)0xbaad07d0:
              goto override_jmp_baad0631_case_5;
            case (undefined *)0xbaad07e0:
              goto override_jmp_baad0631_case_6;
            case (undefined *)0xbaad07f0:
              goto override_jmp_baad0785_case_0;
            case (undefined *)0xbaad0810:
              goto override_jmp_baad05fa_case_0;
            case (undefined *)0xbaad0830:
              goto override_jmp_baad05fa_case_1;
            case (undefined *)0xbaad0850:
              goto override_jmp_baad05fa_case_2;
            case (undefined *)0xbaad0870:
              goto override_jmp_baad05fa_case_3;
            case (undefined *)0xbaad0890:
              goto override_jmp_baad05fa_case_4;
            case (undefined *)0xbaad08b0:
              goto override_jmp_baad05fa_case_5;
            case (undefined *)0xbaad08d0:
              goto override_jmp_baad05fa_case_6;
            }
          } while( true );
        case (undefined *)0xbaad0830:
          goto override_jmp_baad05fa_case_1;
        case (undefined *)0xbaad0850:
          goto override_jmp_baad05fa_case_2;
        case (undefined *)0xbaad0870:
          goto override_jmp_baad05fa_case_3;
        case (undefined *)0xbaad0890:
          goto override_jmp_baad05fa_case_4;
        case (undefined *)0xbaad08b0:
          goto override_jmp_baad05fa_case_5;
        case (undefined *)0xbaad08d0:
          goto override_jmp_baad05fa_case_6;
        }
        break;
      case (undefined *)0xbaad0800:
        goto override_jmp_baad0785_case_1;
      case (undefined *)0xbaad0830:
        goto override_jmp_baad05fa_case_1;
      case (undefined *)0xbaad0850:
        goto override_jmp_baad05fa_case_2;
      case (undefined *)0xbaad0870:
        goto override_jmp_baad05fa_case_3;
      case (undefined *)0xbaad0890:
        goto override_jmp_baad05fa_case_4;
      case (undefined *)0xbaad08b0:
        goto override_jmp_baad05fa_case_5;
      case (undefined *)0xbaad08d0:
        goto override_jmp_baad05fa_case_6;
      }
    case (undefined *)0xbaad0810:
override_jmp_baad05fa_case_0:
      *(undefined1 *)param_1 = uVar1;
      in_stack_00000010 = in_stack_00000010 + -1;
      if (in_stack_00000010 == 0) goto LAB_baad0903;
      break;
    case (undefined *)0xbaad0790:
      goto override_jmp_baad0631_case_1;
    case (undefined *)0xbaad07a0:
      goto override_jmp_baad0631_case_2;
    case (undefined *)0xbaad07b0:
      goto override_jmp_baad0631_case_3;
    case (undefined *)0xbaad07c0:
      goto override_jmp_baad0631_case_4;
    case (undefined *)0xbaad07d0:
      goto override_jmp_baad0631_case_5;
    case (undefined *)0xbaad07e0:
      goto override_jmp_baad0631_case_6;
    case (undefined *)0xbaad07f0:
      goto override_jmp_baad0785_case_0;
    case (undefined *)0xbaad0830:
      goto override_jmp_baad05fa_case_1;
    case (undefined *)0xbaad0850:
      goto override_jmp_baad05fa_case_2;
    case (undefined *)0xbaad0870:
      goto override_jmp_baad05fa_case_3;
    case (undefined *)0xbaad0890:
      goto override_jmp_baad05fa_case_4;
    case (undefined *)0xbaad08b0:
      goto override_jmp_baad05fa_case_5;
    case (undefined *)0xbaad08d0:
      goto override_jmp_baad05fa_case_6;
    }
  } while( true );
}


