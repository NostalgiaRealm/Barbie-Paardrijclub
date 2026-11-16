
/* ==== FUN_2bf66630 @ 2bf66630 ==== 
 * signature: undefined __cdecl FUN_2bf66630(int * param_1, HWND param_2, int param_3, int param_4, uint param_5)
 * body: 2bf66630-2bf668e0
 */

void __cdecl FUN_2bf66630(int *param_1,HWND param_2,int param_3,int param_4,uint param_5)

{
  HWND hWnd;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  tagRECT local_10;
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joymisc_cpp_2bf79b34,DAT_2bf79b30 + 6);
  }
  if (param_2 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joymisc_cpp_2bf79b34,DAT_2bf79b30 + 7);
  }
  if (param_3 == 0) {
    __assert(&DAT_2bf79ad0,s____joymisc_cpp_2bf79b34,DAT_2bf79b30 + 8);
  }
  if (param_4 == 0) {
    __assert(&DAT_2bf79b4c,s____joymisc_cpp_2bf79b34,DAT_2bf79b30 + 9);
  }
  if ((param_5 & 1) != 0) {
    uVar3 = param_1[0x3f];
    if ((uVar3 < *(uint *)(param_3 + 8)) || (uVar3 = param_1[0x39], *(uint *)(param_3 + 8) < uVar3))
    {
      *(uint *)(param_3 + 8) = uVar3;
    }
    uVar3 = param_1[0x40];
    if ((uVar3 < *(uint *)(param_3 + 0xc)) ||
       (uVar3 = param_1[0x3a], *(uint *)(param_3 + 0xc) < uVar3)) {
      *(uint *)(param_3 + 0xc) = uVar3;
    }
    hWnd = GetDlgItem(param_2,0x3005);
    GetClientRect(hWnd,&local_10);
    iVar4 = local_10.bottom - local_10.top;
    iVar1 = FUN_2bf660d0(*(int *)(param_3 + 8),(local_10.right - local_10.left) + -10,param_1[0x3f])
    ;
    iVar2 = FUN_2bf660f0(*(int *)(param_3 + 0xc),iVar4 + -10,param_1[0x40]);
    iVar4 = *(int *)(param_4 + 8);
    if ((iVar1 != iVar4) || (*(int *)(param_4 + 0xc) != iVar2)) {
      if (iVar4 != -1) {
        FUN_2bf66ab0(hWnd,iVar4,*(int *)(param_4 + 0xc),5);
      }
      FUN_2bf66ab0(hWnd,iVar1,iVar2,8);
      *(LONG *)(param_4 + 8) = local_10.bottom;
      *(int *)(param_4 + 0xc) = iVar2;
    }
  }
  if ((param_5 & 4) != 0) {
    uVar3 = param_1[0x41];
    if ((uVar3 < *(uint *)(param_3 + 0x10)) ||
       (uVar3 = param_1[0x3b], *(uint *)(param_3 + 0x10) < uVar3)) {
      *(uint *)(param_3 + 0x10) = uVar3;
    }
    if (*(int *)(param_4 + 0x10) != *(int *)(param_3 + 0x10)) {
      FUN_2bf668f0(param_1,param_2,*(int *)(param_3 + 0x10),0x3014);
      *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(param_3 + 0x10);
    }
  }
  if ((param_5 & 2) != 0) {
    uVar3 = param_1[0x42];
    if ((uVar3 < *(uint *)(param_3 + 0x14)) ||
       (uVar3 = param_1[0x3c], *(uint *)(param_3 + 0x14) < uVar3)) {
      *(uint *)(param_3 + 0x14) = uVar3;
    }
    if (*(int *)(param_4 + 0x14) != *(int *)(param_3 + 0x14)) {
      FUN_2bf668f0(param_1,param_2,*(int *)(param_3 + 0x14),0x302e);
      *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)(param_3 + 0x14);
    }
  }
  if ((param_5 & 8) != 0) {
    uVar3 = param_1[0x43];
    if ((uVar3 < *(uint *)(param_3 + 0x18)) ||
       (uVar3 = param_1[0x3d], *(uint *)(param_3 + 0x18) < uVar3)) {
      *(uint *)(param_3 + 0x18) = uVar3;
    }
    if (*(int *)(param_4 + 0x18) != *(int *)(param_3 + 0x18)) {
      FUN_2bf668f0(param_1,param_2,*(int *)(param_3 + 0x18),0x303b);
      *(undefined4 *)(param_4 + 0x18) = *(undefined4 *)(param_3 + 0x18);
    }
  }
  if ((param_5 & 0x10) != 0) {
    uVar3 = param_1[0x44];
    if ((uVar3 < *(uint *)(param_3 + 0x1c)) ||
       (uVar3 = param_1[0x3e], *(uint *)(param_3 + 0x1c) < uVar3)) {
      *(uint *)(param_3 + 0x1c) = uVar3;
    }
    if (*(int *)(param_4 + 0x1c) != *(int *)(param_3 + 0x1c)) {
      FUN_2bf668f0(param_1,param_2,*(int *)(param_3 + 0x1c),0x303d);
      *(undefined4 *)(param_4 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
    }
  }
  return;
}


