
/* ==== FUN_beb014f0 @ beb014f0 ==== 
 * signature: int __cdecl FUN_beb014f0(int param_1, int param_2, uint param_3, undefined4 * param_4)
 * body: beb014f0-beb01637
 */

int __cdecl FUN_beb014f0(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uchar *arg1;
  int iVar1;
  uint uVar2;
  uint local_c;
  LPVOID local_8;
  SIZE_T local_4;
  
  local_8 = (LPVOID)0x0;
  local_c = 0;
  arg1 = *(uchar **)(param_2 + 0x10);
  local_4 = *(SIZE_T *)(param_2 + 0xc);
  uVar2 = *(uint *)(param_1 + 0x1c);
  *(undefined4 *)(param_2 + 0x40) = 0;
  if ((uVar2 & 4) != 0) {
    local_8 = (LPVOID)FUN_beb08f20(local_4);
    if (local_8 == (LPVOID)0x0) {
      uVar2 = 0x8007000e;
      *param_4 = 0;
      goto LAB_beb015cf;
    }
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = VidMemAlloc(*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28) + local_4,1);
    *(int *)(param_2 + 0x40) = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0x8878000a;
      goto LAB_beb015cf;
    }
  }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: auxiliary-output-abis/evidence.json: original seven-push
                       DeviceIoControl driver buffer ABI, caller cleanup 0x1c */
  uVar2 = FUN_beb05c70(*(uint *)(param_1 + 0x4c),arg1,param_3 & 0x3f1 | 0x80,
                       *(uint *)(param_2 + 0x40),&local_4,(uint *)&local_8,&local_c);
  if (uVar2 == 0) {
    *(uint *)(param_2 + 0x3c) = local_c;
    *(LPVOID *)(param_2 + 8) = local_8;
    *(SIZE_T *)(param_2 + 0xc) = local_4;
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 4;
  }
  else {
    local_c = 0;
  }
LAB_beb015cf:
  if (uVar2 == 0) {
    return 0;
  }
  if (local_c != 0) {
    FUN_beb05d10();
    local_c = 0;
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    VidMemFree(*(undefined4 *)(param_1 + 0x24),*(int *)(param_2 + 0x40));
    *(undefined4 *)(param_2 + 0x40) = 0;
  }
  if ((((*(uint *)(param_1 + 0x1c) & 4) != 0) && ((param_3 & 1) == 0)) && (local_8 != (LPVOID)0x0))
  {
    FUN_beb08f40(local_8);
  }
  return uVar2;
}


