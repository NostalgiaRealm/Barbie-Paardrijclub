
/* ==== FUN_0040bcdd @ 0040bcdd ==== 
 * signature: undefined FUN_0040bcdd(void)
 * body: 0040bcdd-0040bcdf
 */

undefined1 FUN_0040bcdd(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (DAT_0040ee21 != '\0') {
    return 1;
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = FUN_0040b440(DAT_0040ecb4,param_2,(undefined1 *)(param_1 + 0x20),DAT_0040ef8c,
                         DAT_0040ef88);
    *(undefined1 *)(param_1 + 0x21) = uVar1;
  }
  return *(undefined1 *)(param_1 + 0x21);
}


