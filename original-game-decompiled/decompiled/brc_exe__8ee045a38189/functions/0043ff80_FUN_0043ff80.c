
/* ==== FUN_0043ff80 @ 0043ff80 ==== 
 * signature: undefined __thiscall FUN_0043ff80(void * this, int param_1)
 * body: 0043ff80-00440046
 */

void __thiscall FUN_0043ff80(void *this,int param_1)

{
  int *piVar1;
  
  if ((*(int *)((int)this + 0x6b8) == 0) && (*(int *)(*(int *)(param_1 + 8) + 0x11c) == 0x2725)) {
    FUN_0041d190(this,s_DB04086_00806464);
    FUN_0041d230(this,s_DB04087_0080645c);
    if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) == 10) {
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d0) = 0x11;
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) = 7;
    }
    FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
    piVar1 = FUN_0041d020(this,s_certificatewon_aid_00806448,(char *)0x0);
    *(int **)((int)this + 0x6d8) = piVar1;
    FUN_00434990((int)this);
    *(undefined4 *)(*(int *)((int)this + 0x6d8) + 0x11c) = 0x2715;
    (**(code **)(**(int **)((int)this + 0x7b8) + 0x30))(1);
  }
  return;
}


