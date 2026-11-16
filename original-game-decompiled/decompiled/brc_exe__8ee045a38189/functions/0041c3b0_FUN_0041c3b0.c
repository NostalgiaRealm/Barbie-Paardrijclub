
/* ==== FUN_0041c3b0 @ 0041c3b0 ==== 
 * signature: undefined __thiscall FUN_0041c3b0(void * this, char * param_1)
 * body: 0041c3b0-0041c434
 */

void __thiscall FUN_0041c3b0(void *this,char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,s_DB04158_00802c04);
  if (iVar1 == 0) {
    (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("cottageL",1);
    FUN_004488e0(param_1);
    return;
  }
  if (*(short *)((int)this + 0x1bc) != 0) {
    iVar1 = __strcmpi(param_1,s_DB9011_00801554);
    if (iVar1 == 0) {
      *(undefined2 *)((int)this + 0x1bc) = 0;
      (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("rabbitE",1);
    }
  }
  FUN_004488e0(param_1);
  return;
}


