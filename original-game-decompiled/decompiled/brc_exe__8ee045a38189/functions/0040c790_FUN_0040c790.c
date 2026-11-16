
/* ==== FUN_0040c790 @ 0040c790 ==== 
 * signature: undefined4 * __thiscall FUN_0040c790(void * this, void * param_1)
 * body: 0040c790-0040c80b
 */

/* WARNING: Removing unreachable block (ram,0x0040c7c3) */

undefined4 * __thiscall FUN_0040c790(void *this,void *param_1)

{
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9be8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(void **)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_FUN_007f0fbc;
  piVar1 = FUN_0041d020(param_1,s_bbcloseup_008011f8,s_bb_teamphoto_00801204);
  *(int **)((int)this + 8) = piVar1;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f0fd8;
  piVar1 = FUN_0041d020(*(void **)((int)this + 4),s_teamphoto_008011ec,(char *)0x0);
  *(int **)((int)this + 0xc) = piVar1;
  ExceptionList = local_c;
  return this;
}


