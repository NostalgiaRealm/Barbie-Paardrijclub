
/* ==== FUN_0043ea50 @ 0043ea50 ==== 
 * signature: undefined __thiscall FUN_0043ea50(void * this, char * param_1)
 * body: 0043ea50-0043ea96
 */

void __thiscall FUN_0043ea50(void *this,char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,s_db9011_008005a4);
  if ((iVar1 == 0) && (*(short *)((int)this + 0x204) != 0)) {
    (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("rabbitE",1);
  }
  FUN_0041c3b0(this,param_1);
  return;
}


