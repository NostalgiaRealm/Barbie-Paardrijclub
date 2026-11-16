
/* ==== FUN_0042d6b1 @ 0042d6b1 ==== 
 * signature: undefined __register FUN_0042d6b1(int * param_1)
 * body: 0042d6b1-0042d6b3
 */

void FUN_0042d6b1(int *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  byte *pbStack_10;
  int iStack_c;
  undefined1 uStack_5;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  pbStack_10 = (byte *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  uStack_5 = 1;
  iVar4 = 1;
  do {
    iVar3 = FUN_004035f8(*param_1);
    if (iVar3 < iVar4) {
LAB_0042d757:
      *in_FS_OFFSET = uStack_28;
      pcStack_20 = FUN_0042d774;
      pcStack_24 = (code *)0x42d76c;
      FUN_00403484((int *)&pbStack_10);
      return;
    }
    if (*(char *)(*param_1 + -1 + iVar4) == '%') {
      FUN_004037fc(*param_1,iVar4,3,(int *)&pbStack_10);
      iVar3 = FUN_004035f8((int)pbStack_10);
      if (iVar3 != 3) {
        uStack_5 = 0;
        goto LAB_0042d757;
      }
      puVar2 = (undefined1 *)FUN_004037c8((int *)&pbStack_10);
      *puVar2 = 0x24;
      uVar1 = FUN_00402a20(pbStack_10,&iStack_c);
      if (iStack_c != 0) {
        uStack_5 = 0;
        goto LAB_0042d757;
      }
      FUN_0040383c(param_1,iVar4 + 1,2);
      iVar3 = FUN_004037c8(param_1);
      *(undefined1 *)(iVar3 + -1 + iVar4) = uVar1;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}


