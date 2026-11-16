
/* ==== FUN_00445620 @ 00445620 ==== 
 * signature: undefined __thiscall FUN_00445620(void * this, char * param_1)
 * body: 00445620-00445672
 */

void __thiscall FUN_00445620(void *this,char *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00437260((int)this);
  if (((0x210 < uVar1) && (uVar1 < 0x25b)) && (*(int *)((int)this + 0x7ec) == 4)) {
    iVar2 = __strcmpi(param_1,s_runOn_00804d0c);
    if ((iVar2 == 0) && (*(int *)((int)this + 0x6b8) == 5)) {
      FUN_0041d2e0(this,s_db0287_00806ac8,500);
    }
  }
  return;
}


