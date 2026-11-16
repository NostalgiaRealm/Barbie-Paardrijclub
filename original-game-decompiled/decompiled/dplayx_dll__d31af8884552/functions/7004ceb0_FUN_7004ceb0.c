
/* ==== FUN_7004ceb0 @ 7004ceb0 ==== 
 * signature: uint __cdecl FUN_7004ceb0(undefined4 param_1, int * param_2, uint param_3)
 * body: 7004ceb0-7004d00e
 */

uint __cdecl FUN_7004ceb0(int param_1,int *param_2,uint param_3)

{
  short *psVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int local_28;
  uint uStack_24;
  
  if (((param_2 == (int *)0x0) || (BVar2 = IsBadReadPtr(param_2,0x50), BVar2 != 0)) ||
     (*param_2 != 0x50)) {
    return 0x80070057;
  }
  if ((param_3 & 0xffffff7c) != 0) {
    return 0x80070057;
  }
  uVar5 = param_2[1];
  if ((uVar5 & 0xffffe000) != 0) {
    return 0x88770078;
  }
  uVar3 = uVar5 & 4;
  if ((uVar3 != 0) && ((uVar5 & 0x100) != 0)) {
    return 0x88770078;
  }
  if (uVar3 != 0) {
    if ((uVar5 & 0x1000) != 0) {
      return 0x88770078;
    }
    if ((uVar3 != 0) && ((uVar5 & 0x800) != 0)) {
      return 0x88770078;
    }
  }
  psVar1 = (short *)param_2[0xc];
  if (psVar1 != (short *)0x0) {
    iVar4 = FUN_700448b0(psVar1);
    BVar2 = IsBadReadPtr(psVar1,iVar4 * 2);
    if (BVar2 != 0) {
      return 0x80070057;
    }
  }
  psVar1 = (short *)param_2[0xd];
  if (psVar1 != (short *)0x0) {
    iVar4 = FUN_700448b0(psVar1);
    BVar2 = IsBadReadPtr(psVar1,iVar4 * 2);
    if (BVar2 != 0) {
      return 0x80070057;
    }
  }
  if ((param_2[1] & 0x100U) != 0) {
    if ((param_2[1] & 0x1000U) == 0) {
      return 0x88770078;
    }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory((uchar *)&local_28,0x28);
    local_28 = 0x28;
    uVar5 = FUN_7004b150(param_1,0,&local_28,0,0);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    if ((uStack_24 & 0x40) != 0) {
      return 0;
    }
    return 0x80004001;
  }
  return 0;
}


