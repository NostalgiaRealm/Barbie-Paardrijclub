
/* ==== FUN_baab6b90 @ baab6b90 ==== 
 * signature: undefined4 __cdecl FUN_baab6b90(int * param_1, int param_2)
 * body: baab6b90-baab6c5c
 */

undefined4 __cdecl FUN_baab6b90(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  DWORD local_4;
  
  iVar1 = *(int *)(param_1[1] + -4);
  uVar2 = *(uint *)(*param_1 + 0xc);
  if (uVar2 == 0) {
    return 0x887602a8;
  }
  if (uVar2 < 2) {
    if ((*(uint *)(param_1[1] + 4) & 0x600) != 0) {
      FUN_baaa8630(param_2,(int)param_1);
    }
    local_18 = *(undefined4 *)(param_1[1] + 0x14);
    local_14 = *(undefined4 *)(*param_1 + 0x10);
    local_10 = 0;
    local_c = *(undefined4 *)(iVar1 + 8);
    BVar3 = DeviceIoControl(*(HANDLE *)(param_2 + 0x44),0x1d,&local_18,0x10,local_8,4,&local_4,
                            (LPOVERLAPPED)0x0);
    if (BVar3 != 0) {
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + -1;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
      FUN_baac6210(param_1);
      return 0;
    }
    return 0x88760294;
  }
  *(uint *)(*param_1 + 0xc) = uVar2 - 1;
  return 0;
}


