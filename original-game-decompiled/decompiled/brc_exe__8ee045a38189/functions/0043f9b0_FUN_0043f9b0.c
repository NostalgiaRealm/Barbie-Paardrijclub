
/* ==== FUN_0043f9b0 @ 0043f9b0 ==== 
 * signature: undefined __thiscall FUN_0043f9b0(void * this, int param_1)
 * body: 0043f9b0-0043faba
 */

void __thiscall FUN_0043f9b0(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((((*(int *)(*(int *)(param_1 + 8) + 0x11c) == 0x2714) &&
       (iVar1 = *(int *)((int)this + 0x1b8), *(short *)(iVar1 + 0x378) != 0)) &&
      (*(short *)(iVar1 + 0x374) != 0)) && ((*(short *)(iVar1 + 0x376) != 0 && (DAT_0080a1dc == 0)))
     ) {
    DAT_0080a1dc = 1;
    *(int *)(*(int *)((int)this + 0x1b8) + 0x33c) =
         *(int *)(*(int *)((int)this + 0x1b8) + 0x33c) + 1;
    if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) == 9) {
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d0) = 0x11;
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) = 7;
    }
    FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
    piVar2 = FUN_0041d020(this,s_certificatewon_wildlife_008063f4,(char *)0x0);
    *(int **)((int)this + 0x6d8) = piVar2;
    FUN_00434990((int)this);
    *(undefined4 *)(*(int *)((int)this + 0x6d8) + 0x11c) = 0x2715;
    FUN_0041d190(this,s_db0234_008063ec);
    FUN_0041d250(this,s_db0197_00804bd8);
    FUN_0041d250(this,s_db0198_00801580);
  }
  return;
}


