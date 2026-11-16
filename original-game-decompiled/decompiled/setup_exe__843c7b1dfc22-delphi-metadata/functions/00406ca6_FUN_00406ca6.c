
/* ==== FUN_00406ca6 @ 00406ca6 ==== 
 * signature: undefined __register FUN_00406ca6(void)
 * body: 00406ca6-00406ca7
 */

void FUN_00406ca6(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  int unaff_EBP;
  
  iVar1 = FUN_0040741c(unaff_EBP + -0x54);
  iVar1 = FUN_00406a94(iVar1);
  if (iVar1 != 0) {
    *(int *)(unaff_EBP + -0x5c) = iVar1;
    *(undefined1 *)(unaff_EBP + -0x58) = 0;
    uVar2 = FUN_00405b24(0x406a28,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         DelphiMetadata_00406cfc + 8,0,unaff_EBP + -0x5c);
    FUN_00402e98(uVar2);
  }
  return;
}


