
/* ==== FUN_00404d20 @ 00404d20 ==== 
 * signature: undefined __fastcall FUN_00404d20(int * param_1)
 * body: 00404d20-00404ef9
 */

void __fastcall FUN_00404d20(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int iStack_10;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = param_1[0x27];
  local_14 = param_1[0x28];
  while (iVar1 = (**(code **)(*(int *)param_1[0x19] + 0x1c))
                           ((int *)param_1[0x19],0,0,param_1[0x1a],&local_20,0), iVar1 != 0) {
    if (iVar1 == -0x7789fe3e) {
      iVar1 = (**(code **)(*(int *)param_1[0x19] + 0x6c))((int *)param_1[0x19]);
      if (((((iVar1 == 0) &&
            (iVar1 = (**(code **)(*(int *)param_1[0x1a] + 0x6c))((int *)param_1[0x1a]), iVar1 == 0))
           && (iVar1 = (**(code **)(*(int *)param_1[0x1b] + 0x6c))((int *)param_1[0x1b]), iVar1 == 0
              )) && ((uVar2 = FUN_00403f40((void *)param_1[2]), (char)uVar2 != '\0' &&
                     (uVar2 = FUN_00403f40((void *)param_1[1]), (char)uVar2 == '\0')))) &&
         ((((void *)param_1[3] == (void *)0x0 ||
           (uVar2 = FUN_00403f40((void *)param_1[3]), (char)uVar2 == '\0')) &&
          ((((void *)param_1[4] == (void *)0x0 ||
            (uVar2 = FUN_00403f40((void *)param_1[4]), (char)uVar2 == '\0')) &&
           ((void *)param_1[5] != (void *)0x0)))))) {
        FUN_00403f40((void *)param_1[5]);
      }
      break;
    }
    if (iVar1 != -0x7789fde4) break;
  }
  (**(code **)(*param_1 + 4))(*(undefined4 *)(param_1[2] + 0x1c),param_1[0xe],param_1[0xf]);
  if (*(int *)(param_1[2] + 0x1c) == *(int *)(param_1[2] + 0x2c) + -1) {
    (**(code **)*param_1)(param_1[0xe],param_1[0xf]);
  }
  if (-1 < param_1[8]) {
    if (*(char *)((int)param_1 + 0x79) != '\0') {
      while( true ) {
        local_14 = param_1[6];
        iStack_10 = param_1[7];
        local_1c = 0;
        local_18 = 0;
        iVar1 = (**(code **)(*(int *)param_1[0x1a] + 0x1c))
                          ((int *)param_1[0x1a],param_1[0x10],param_1[0x11],param_1[0x1b],&local_1c,
                           0);
        if (iVar1 == 0) break;
        if (iVar1 == -0x7789fe3e) {
          FUN_00404a70((int)param_1);
          break;
        }
        if ((iVar1 != -0x7789fde4) || (*(char *)((int)param_1 + 0x79) == '\0')) break;
      }
    }
    local_1c = param_1[0xe];
    local_18 = param_1[0xf];
    param_1[6] = param_1[8];
    param_1[7] = param_1[9];
    local_14 = param_1[8] + local_1c;
    iStack_10 = param_1[9] + local_18;
    do {
      *(undefined1 *)((int)param_1 + 0x79) = 0;
      iVar1 = (**(code **)(*(int *)param_1[0x1b] + 0x1c))
                        ((int *)param_1[0x1b],0,0,param_1[0x1a],&local_1c,0);
      if (iVar1 == 0) {
        *(undefined1 *)((int)param_1 + 0x79) = 1;
        break;
      }
      if (iVar1 == -0x7789fe3e) {
        FUN_00404a70((int)param_1);
        break;
      }
    } while (iVar1 == -0x7789fde4);
    SetWindowPos((HWND)param_1[0x16],(HWND)0x0,param_1[0xe],param_1[0xf],param_1[6],param_1[7],0x518
                );
    param_1[9] = -1;
    param_1[8] = -1;
  }
  return;
}


