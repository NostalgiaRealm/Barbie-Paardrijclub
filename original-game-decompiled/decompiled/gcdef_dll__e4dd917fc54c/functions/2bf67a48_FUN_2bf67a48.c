
/* ==== FUN_2bf67a48 @ 2bf67a48 ==== 
 * signature: undefined4 * __stdcall FUN_2bf67a48(void)
 * body: 2bf67a48-2bf67a8e
 */

undefined4 * FUN_2bf67a48(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  pvVar1 = CNoTrackObject::operator_new(0x10);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  puVar2 = (undefined4 *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 != (void *)0x0) {
    puVar2 = FUN_2bf75729();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar2;
}


