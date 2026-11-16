
/* ==== FUN_00427819 @ 00427819 ==== 
 * signature: undefined __thiscall FUN_00427819(void * this, uint param_1, int * param_2)
 * body: 00427819-00427888
 */

void __thiscall FUN_00427819(void *this,uint param_1,int *param_2)

{
  LONG LVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  LPRECT lprcDst;
  
  puVar6 = (uint *)((int)this + 0x90);
  lprcDst = (LPRECT)((int)this + 0x94);
  uVar5 = *puVar6;
  LVar1 = lprcDst->left;
  uVar2 = *(undefined4 *)((int)this + 0x98);
  uVar3 = *(undefined4 *)((int)this + 0x9c);
  uVar4 = *(undefined4 *)((int)this + 0xa0);
  *puVar6 = (uint)(*param_2 == 0);
  CopyRect(lprcDst,(RECT *)(param_2 + 1));
  CControlBar::OnSizeParent(this,param_1,(long)param_2);
  *puVar6 = uVar5;
  lprcDst->left = LVar1;
  *(undefined4 *)((int)this + 0x98) = uVar2;
  *(undefined4 *)((int)this + 0x9c) = uVar3;
  *(undefined4 *)((int)this + 0xa0) = uVar4;
  return;
}


