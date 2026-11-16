
/* ==== FUN_beb013d0 @ beb013d0 ==== 
 * signature: int __cdecl FUN_beb013d0(int param_1, int param_2)
 * body: beb013d0-beb014e7
 */

int __cdecl FUN_beb013d0(int param_1,int param_2)

{
  uchar *arg1;
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint in_stack_0000000c;
  uint local_10;
  uint local_c;
  uint local_8;
  UINT local_4;
  
  local_c = 0;
  arg1 = *(uchar **)(param_2 + 0x10);
  local_8 = *(uint *)(param_2 + 0xc);
  local_10 = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: auxiliary-output-abis/evidence.json: original seven-push
                       DeviceIoControl driver buffer ABI, caller cleanup 0x1c */
  uVar1 = FUN_beb05c70(*(uint *)(param_1 + 0x4c),arg1,in_stack_0000000c & 0x3f1,0,&local_8,&local_c,
                       &local_10);
  if (uVar1 == 0) {
    if ((*(uint *)(param_1 + 0x1c) & 2) != 0) {
      piVar3 = (int *)(param_1 + 0x48);
      waveOutGetID(*(HWAVEOUT *)(param_1 + 0x48),&local_4);
      FUN_beb05210(*piVar3);
      *piVar3 = 0;
      iVar2 = FUN_beb051a0((int)piVar3,local_4,(int)arg1);
      if (iVar2 != 0) {
        *piVar3 = 0;
        if (iVar2 == 4) {
          uVar1 = 0x88780096;
        }
        if (iVar2 == 7) {
          uVar1 = 0x8007000e;
        }
        if (uVar1 != 0) goto LAB_beb014cd;
        uVar1 = 0x80004005;
        goto LAB_beb014bf;
      }
    }
    *(uint *)(param_2 + 0x3c) = local_10;
    *(uint *)(param_2 + 8) = local_c;
    *(uint *)(param_2 + 0xc) = local_8;
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 4;
  }
  else {
    local_10 = 0;
  }
LAB_beb014bf:
  if (uVar1 == 0) {
    return 0;
  }
LAB_beb014cd:
  if (local_10 != 0) {
    FUN_beb05d10();
  }
  return uVar1;
}


