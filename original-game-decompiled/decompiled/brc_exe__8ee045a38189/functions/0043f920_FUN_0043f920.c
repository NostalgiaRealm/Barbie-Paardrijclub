
/* ==== FUN_0043f920 @ 0043f920 ==== 
 * signature: undefined __thiscall FUN_0043f920(void * this, char * param_1)
 * body: 0043f920-0043f9a4
 */

void __thiscall FUN_0043f920(void *this,char *param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0x7ec) == 5) {
    uVar1 = FUN_00437260((int)this);
    iVar2 = __strcmpi(param_1,s_runOn_00804d0c);
    if ((iVar2 == 0) && (*(int *)((int)this + 0x6b8) == 5)) {
      FUN_0041d170(this,500);
      return;
    }
    iVar2 = __strcmpi(param_1,s_delay_00800378);
    if ((iVar2 == 0) && (((*(int *)((int)this + 0x6b8) == 5 && (0x96 < uVar1)) && (uVar1 < 200)))) {
      FUN_0043eff0(*(int **)((int)this + 0x7a4));
    }
  }
  return;
}


