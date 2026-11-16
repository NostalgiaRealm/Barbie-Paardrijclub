
/* ==== FUN_00417e10 @ 00417e10 ==== 
 * signature: undefined __thiscall FUN_00417e10(void * this, int param_1)
 * body: 00417e10-00417e8a
 */

void __thiscall FUN_00417e10(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  if (*(int *)(*(int *)(param_1 + 8) + 0x11c) == 0x80eb) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xd8);
    if (6 < iVar1) {
      uVar2 = FUN_007dde82();
      uVar2 = uVar2 & 0x80000001;
      bVar3 = uVar2 == 0;
      if ((int)uVar2 < 0) {
        bVar3 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (!bVar3) {
        FUN_0041d190(*(void **)((int)this + 0x24),s_db03069_008027d0);
        return;
      }
      FUN_0041d190(*(void **)((int)this + 0x24),s_db03070_008027c8);
      return;
    }
    if (*(char **)(&DAT_008024b8 + iVar1 * 4) != (char *)0x0) {
      FUN_0041d190(*(void **)((int)this + 0x24),*(char **)(&DAT_008024b8 + iVar1 * 4));
      return;
    }
  }
  else {
    FUN_0041c290(*(void **)((int)this + 0x24),param_1);
  }
  return;
}


