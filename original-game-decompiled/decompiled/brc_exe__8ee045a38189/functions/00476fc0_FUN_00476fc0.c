
/* ==== FUN_00476fc0 @ 00476fc0 ==== 
 * signature: undefined __thiscall FUN_00476fc0(void * this, int param_1, undefined4 param_2)
 * body: 00476fc0-0047704a
 */

void __thiscall FUN_00476fc0(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  void *unaff_EBX;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *unaff_retaddr;
  
  iVar1 = *(int *)((int)this + 0x9440);
  if (0x100 < (short)param_2) {
    param_2 = 0x100;
  }
  iVar5 = *(int *)this;
  (**(code **)(iVar5 + 0x20))(param_2);
  if (0 < (short)param_2) {
    iVar4 = 0;
    iVar3 = (int)(short)param_2;
    do {
      uVar2 = FUN_00469df0(unaff_retaddr);
      *(char *)(*(int *)(iVar1 + 8) + 2 + iVar4) = (char)uVar2;
      uVar2 = FUN_00469e10((int)unaff_retaddr);
      *(char *)(*(int *)(iVar1 + 8) + 1 + iVar4) = (char)uVar2;
      uVar2 = FUN_00469e30((int)unaff_retaddr);
      unaff_retaddr = unaff_retaddr + 3;
      *(char *)(*(int *)(iVar1 + 8) + iVar4) = (char)uVar2;
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + -1;
      this = unaff_EBX;
      iVar5 = param_1;
    } while (iVar3 != 0);
  }
  (*(code *)**(undefined4 **)((int)this + 0x30))(this);
  (**(code **)(iVar5 + 0x50))();
  return;
}


