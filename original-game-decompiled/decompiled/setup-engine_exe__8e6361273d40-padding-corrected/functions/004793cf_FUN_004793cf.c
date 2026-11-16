
/* ==== FUN_004793cf @ 004793cf ==== 
 * signature: undefined __register FUN_004793cf(byte * param_1, undefined4 param_2, int param_3)
 * body: 004793cf-00479424
 */

void FUN_004793cf(byte *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  
  *(byte **)param_1 = param_1 + *(int *)param_1;
  bVar1 = *param_1;
  *param_1 = *param_1 + (byte)param_1;
  *(char *)(unaff_EDI + 0x40) =
       *(char *)(unaff_EDI + 0x40) + (char)((uint)param_1 >> 8) + CARRY1(bVar1,(byte)param_1);
  *(char *)(param_3 + -0x7ba723d) = *(char *)(param_3 + -0x7ba723d) + (char)param_3;
  iVar2 = *(int *)(*(int *)(unaff_EBP + -4) + 4);
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(iVar2 + 0x6c);
  *(undefined1 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(iVar2 + 0x70);
  *(undefined1 *)(unaff_EBP + -0xc) = 0;
  FUN_00407fa0(DelphiMetadata_0047944c + 8,unaff_EBP + -0x18,1,
               (int *)CONCAT31((int3)((uint)unaff_EBX >> 8),(char)unaff_EBX * '\x02'));
  FUN_00403644((int *)(param_1 + 4),*(undefined4 **)(unaff_EBP + -8),*(undefined4 **)(param_1 + 4));
  FUN_004031bc();
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


