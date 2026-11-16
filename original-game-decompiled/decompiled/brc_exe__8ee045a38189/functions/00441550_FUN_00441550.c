
/* ==== FUN_00441550 @ 00441550 ==== 
 * signature: undefined __thiscall FUN_00441550(void * this, char * param_1)
 * body: 00441550-004416b4
 */

void __thiscall FUN_00441550(void *this,char *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x7ec);
  if (iVar2 == *(int *)(*(int *)((int)this + 0x1b8) + 0x3d4)) {
    if (iVar2 == 0) {
      iVar2 = __strcmpi(param_1,s_runOn_00804d0c);
      if ((iVar2 == 0) && (*(int *)((int)this + 0x6b8) == 2)) {
        FUN_0041d170(this,500);
        return;
      }
      iVar2 = __strcmpi(param_1,s_delay_00800378);
      if (((iVar2 == 0) && (*(int *)((int)this + 0x6b8) == 2)) &&
         (sVar1 = FUN_0041d120(this,0xe), sVar1 == 0)) {
        FUN_0041d190(this,s_db04093_008065b0);
      }
    }
    else if (iVar2 == 4) {
      iVar2 = __strcmpi(param_1,s_runOn_00804d0c);
      if ((iVar2 == 0) && (*(int *)((int)this + 0x6b8) == 0)) {
        FUN_0041d170(this,500);
        return;
      }
      iVar2 = __strcmpi(param_1,s_delay_00800378);
      if ((iVar2 == 0) && (*(int *)((int)this + 0x6b8) == 0)) {
        if ((*(int *)((int)this + 0x6bc) != 0) && (sVar1 = FUN_0041d120(this,0xd), sVar1 != 0)) {
          if (*(int *)(*(int *)((int)this + 0x6bc) + 0xd8) != 1) {
            return;
          }
          FUN_0041d190(this,s_db0013_00800d14);
          return;
        }
        if (*(int *)(*(int *)((int)this + 0x6e4) + 0xd8) == 0) {
          FUN_0041d230(this,s_db0010_008065b8);
          return;
        }
      }
    }
  }
  return;
}


