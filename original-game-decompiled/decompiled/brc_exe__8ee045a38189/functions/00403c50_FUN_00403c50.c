
/* ==== FUN_00403c50 @ 00403c50 ==== 
 * signature: undefined __thiscall FUN_00403c50(void * this, char * param_1)
 * body: 00403c50-00403cec
 */

void __thiscall FUN_00403c50(void *this,char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,PTR_s_db0112_008000dc);
  if (iVar1 == 0) {
    FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_whinney2_008003b8,-1,0,0,1,0,0x70,0xffff,0,0);
    return;
  }
  iVar1 = __strcmpi(param_1,s_whinney2_008003b8);
  if (iVar1 != 0) {
    iVar1 = __strcmpi(param_1,s_db04151_008003b0);
    if (iVar1 == 0) {
      *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3fc) = 1;
      (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))(&DAT_007f2bd0,1);
    }
    return;
  }
  FUN_0041d190(this,s_db04151_008003b0);
  return;
}


