
/* ==== FUN_0040d950 @ 0040d950 ==== 
 * signature: undefined __register FUN_0040d950(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040d950-0040da43;0040da9a-0040daa0
 */

void FUN_0040d950(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar6;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if ((DAT_0047e55c == (code *)0x0) || ((int)DAT_0047e568[2] < 1)) {
    return;
  }
  puStack_1c = (undefined1 *)0x40d981;
  FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_28 = (code *)0x40d99e;
  puStack_1c = &stack0xfffffffc;
  piVar1 = (int *)FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  iVar7 = 0;
  pcStack_28 = (code *)&stack0xfffffffc;
  do {
    while( true ) {
      if ((int)DAT_0047e568[2] <= iVar7) {
        *in_FS_OFFSET = uStack_30;
        pcStack_28 = FUN_0040da4b;
        pcStack_2c = (code *)0x40da43;
        TObject_Free(piVar1);
        return;
      }
      piVar2 = (int *)FUN_0040b954(DAT_0047e568,iVar7);
      iVar3 = (*DAT_0047e55c)(piVar2[4]);
      uVar5 = extraout_ECX_00;
      uVar6 = extraout_EDX_00;
      if (iVar3 == 0) break;
LAB_0040d9df:
      if (iVar3 != 0) {
        iVar3 = FUN_00410ba4(iVar3,(char *)piVar2[5]);
        FUN_0040a284((int *)piVar2[1],(undefined4 *)piVar2[3],iVar3);
        uVar5 = extraout_ECX_02;
        uVar6 = extraout_EDX_02;
      }
      FUN_0040d8d0(piVar2[1],uVar6,uVar5,(int)&stack0xfffffffc);
      FUN_0040b8f8(DAT_0047e568,iVar7);
      TObject_Free(piVar2);
    }
    uVar4 = FUN_0040a214((int *)piVar2[1],(undefined4 *)piVar2[3]);
    uVar5 = extraout_ECX_01;
    uVar6 = extraout_EDX_01;
    if (uVar4 != 0) goto LAB_0040d9df;
    FUN_0040d908(piVar2[1],extraout_EDX_01,extraout_ECX_01,(int)&stack0xfffffffc);
    iVar7 = iVar7 + 1;
  } while( true );
}


