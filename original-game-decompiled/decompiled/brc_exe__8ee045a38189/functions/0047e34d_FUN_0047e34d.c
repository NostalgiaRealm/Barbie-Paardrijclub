
/* ==== FUN_0047e34d @ 0047e34d ==== 
 * signature: int __stdcall FUN_0047e34d(void)
 * body: 0047e34d-0047e34f
 */

int FUN_0047e34d(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0047f140();
  piVar1 = (int *)(iVar2 + 0x14);
  *piVar1 = *piVar1 + -1;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}


