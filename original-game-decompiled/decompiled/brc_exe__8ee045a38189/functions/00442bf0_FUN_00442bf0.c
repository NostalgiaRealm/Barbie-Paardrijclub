
/* ==== FUN_00442bf0 @ 00442bf0 ==== 
 * signature: undefined __thiscall FUN_00442bf0(void * this, char * param_1)
 * body: 00442bf0-00442c40
 */

void __thiscall FUN_00442bf0(void *this,char *param_1)

{
  int iVar1;
  
  if (((*(int *)((int)this + 0x7ec) == *(int *)(*(int *)((int)this + 0x1b8) + 0x3d4)) &&
      (*(int *)((int)this + 0x7ec) == 4)) && (*(int *)((int)this + 0x6b8) == 4)) {
    iVar1 = __strcmpi(param_1,s_runOn_00804d0c);
    if (iVar1 == 0) {
      FUN_0041d190(this,s_db0075_00806730);
    }
  }
  return;
}


