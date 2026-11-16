
/* ==== FUN_00463734 @ 00463734 ==== 
 * signature: undefined __register FUN_00463734(void)
 * body: 00463734-00463738
 */

void FUN_00463734(void)

{
  undefined *puVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  LPCVOID pvVar2;
  
  FUN_00403210();
  pvVar2 = (LPCVOID)0x0;
  puVar1 = FUN_004037bc(*(undefined **)(unaff_EBP + -0x10));
  SHChangeNotify(2,1,puVar1,pvVar2);
  pvVar2 = (LPCVOID)0x0;
  FUN_0042545c(*(LPCSTR *)(unaff_EBP + -0x10),(int *)(unaff_EBP + -0x1c));
  FUN_0042d5b8(*(LPCSTR *)(unaff_EBP + -0x1c),(int *)(unaff_EBP + -0x18));
  puVar1 = FUN_004037bc(*(undefined **)(unaff_EBP + -0x18));
  SHChangeNotify(0x1000,0x1001,puVar1,pvVar2);
  if (*(char *)(unaff_EBP + 0x10) == '\0') {
    *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x10);
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    FUN_00457b44(*(int *)(*(int *)(*(int *)(unaff_EBP + 0x28) + 8) + -4),0x82,
                 (int *)(unaff_EBP + -0x24),0x20,1);
    *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x14);
    FUN_00457b44(*(int *)(*(int *)(*(int *)(unaff_EBP + 0x28) + 8) + -4),0x82,
                 (int *)(unaff_EBP + -0x28),0x20,0);
  }
  FUN_00460b34(1000);
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_004637ff;
  uStack00000004 = 0x4637ea;
  FUN_004034a4((int *)(unaff_EBP + -0x1c),4);
  uStack00000004 = 0x4637f7;
  FUN_004034a4((int *)(unaff_EBP + -8),2);
  return;
}


