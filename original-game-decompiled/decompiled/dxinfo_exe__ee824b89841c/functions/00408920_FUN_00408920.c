
/* ==== FUN_00408920 @ 00408920 ==== 
 * signature: undefined4 * __stdcall FUN_00408920(void)
 * body: 00408920-00408966
 */

undefined4 * FUN_00408920(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  pvVar1 = CNoTrackObject::operator_new(0x10);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  puVar2 = (undefined4 *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 != (void *)0x0) {
    puVar2 = FUN_0042caf0();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar2;
}


