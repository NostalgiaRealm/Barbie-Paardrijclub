
/* ==== FUN_beb097b0 @ beb097b0 ==== 
 * signature: undefined4 __thiscall FUN_beb097b0(void * this, int * param_1)
 * body: beb097b0-beb09826
 */

undefined4 __thiscall FUN_beb097b0(void *this,int *param_1)

{
  MMRESULT MVar1;
  undefined4 uVar2;
  int iVar3;
  WORD *pWVar4;
  tagWAVEINCAPSA local_30;
  
  local_30.wMid = 0;
  pWVar4 = &local_30.wPid;
  for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pWVar4 = 0;
    pWVar4 = pWVar4 + 2;
  }
  *pWVar4 = 0;
  if (*param_1 != 0x10) {
    return 0x80070057;
  }
  MVar1 = waveInGetDevCapsA(*(UINT_PTR *)((int)this + 4),&local_30,0x30);
  if (MVar1 == 0) {
    param_1[1] = 0x20;
    param_1[2] = local_30.dwFormats;
    param_1[3] = local_30._44_4_ & 0xffff;
  }
  uVar2 = FUN_beb09010(MVar1);
  return uVar2;
}


