
/* ==== FUN_0043f3d0 @ 0043f3d0 ==== 
 * signature: undefined __thiscall FUN_0043f3d0(void * this, int param_1)
 * body: 0043f3d0-0043f4bc
 */

void __thiscall FUN_0043f3d0(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((((*(int *)(*(int *)(param_1 + 8) + 0x11c) == 0x2714) &&
       (iVar1 = *(int *)((int)this + 0x1b8), *(short *)(iVar1 + 0x36e) != 0)) &&
      (*(short *)(iVar1 + 0x370) != 0)) &&
     ((*(short *)(iVar1 + 0x372) != 0 && (*(short *)((int)this + 0x7a2) == 0)))) {
    *(undefined2 *)((int)this + 0x7a2) = 1;
    *(int *)(iVar1 + 0x338) = *(int *)(iVar1 + 0x338) + 1;
    if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) == 8) {
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d0) = 0x11;
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) = 7;
    }
    FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
    piVar2 = FUN_0041d020(this,s_certificatewon_nature_008063a4,(char *)0x0);
    *(int **)((int)this + 0x6d8) = piVar2;
    FUN_00434990((int)this);
    *(undefined4 *)(*(int *)((int)this + 0x6d8) + 0x11c) = 0x2715;
    FUN_0041d190(this,s_db0211_0080639c);
  }
  return;
}


