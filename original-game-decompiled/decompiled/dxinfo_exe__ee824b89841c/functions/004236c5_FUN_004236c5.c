
/* ==== FUN_004236c5 @ 004236c5 ==== 
 * signature: undefined __thiscall FUN_004236c5(void * this, int param_1, uint param_2)
 * body: 004236c5-00423711
 */

void __thiscall FUN_004236c5(void *this,int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x5c) + param_1 * 0x14;
  uVar1 = *(uint *)(iVar2 + 8);
  if (param_2 != uVar1) {
    *(uint *)(iVar2 + 8) = param_2;
    if (((param_2 ^ uVar1) & 0x8000000) == 0) {
      *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 1;
      CStatusBar::SetPaneText(this,param_1,*(char **)(iVar2 + 0x10),1);
    }
    else {
      CStatusBar::UpdateAllPanes(this,1,0);
    }
  }
  return;
}


