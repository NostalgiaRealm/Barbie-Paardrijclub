
/* ==== FUN_00420d50 @ 00420d50 ==== 
 * signature: undefined __thiscall FUN_00420d50(void * this, char * param_1)
 * body: 00420d50-00420da6
 */

void __thiscall FUN_00420d50(void *this,char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,s_db9015_008032c0);
  if ((iVar1 == 0) && (*(int *)((int)this + 0x1d0) != 0)) {
    *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3fc) = 1;
    (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("bridgeS",1);
  }
  FUN_0041c3b0(this,param_1);
  return;
}


