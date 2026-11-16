
/* ==== FUN_00477050 @ 00477050 ==== 
 * signature: undefined __thiscall FUN_00477050(void * this, int param_1, short param_2)
 * body: 00477050-004770cc
 */

void __thiscall FUN_00477050(void *this,int param_1,short param_2)

{
  void *this_00;
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined4 extraout_EDX;
  short sVar5;
  
  iVar2 = *(int *)((int)this + 0x9440);
  sVar3 = (**(code **)(*(int *)this + 0x24))();
  if ((sVar3 != 0) && (sVar5 = 0, 0 < param_2)) {
    do {
      if (sVar3 <= sVar5) {
        return;
      }
      iVar4 = (int)sVar5;
      iVar1 = iVar4 * 4;
      this_00 = (void *)(param_1 + iVar4 * 6);
      iVar4 = FUN_00469e50(this_00,CONCAT31((int3)((uint)(iVar4 * 3) >> 8),
                                            *(undefined1 *)(*(int *)(iVar2 + 8) + 2 + iVar1)));
      FUN_00469e70(this_00,CONCAT31((int3)((uint)iVar4 >> 8),
                                    *(undefined1 *)(*(int *)(iVar2 + 8) + 1 + iVar1)));
      FUN_00469ea0(this_00,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                    *(undefined1 *)(*(int *)(iVar2 + 8) + iVar1)));
      sVar5 = sVar5 + 1;
    } while (sVar5 < param_2);
  }
  return;
}


