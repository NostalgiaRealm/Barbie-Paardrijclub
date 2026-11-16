
/* ==== FUN_beb0a310 @ beb0a310 ==== 
 * signature: undefined4 __fastcall FUN_beb0a310(int param_1)
 * body: beb0a310-beb0a36f
 */

undefined4 __fastcall FUN_beb0a310(int param_1)

{
  uint uVar1;
  MMRESULT MVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x4c));
  if ((*(uint *)(param_1 + 4) & 1) != 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x80000000;
    waveInReset(*(HWAVEIN *)(param_1 + 0x34));
    MVar2 = waveInStop(*(HWAVEIN *)(param_1 + 0x34));
    uVar3 = FUN_beb09010(MVar2);
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 0x40000000;
    *(uint *)(param_1 + 4) = uVar1 & 0xfffffffe | 0x40000000;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x4c));
  return uVar3;
}


