
/* ==== FUN_1028_00e8 @ 1028:00e8 ==== 
 * signature: undefined __cdecl16far FUN_1028_00e8(void)
 * body: 1028:00e8-1028:0110;1028:0112-1028:0117
 */

undefined2 __cdecl16far FUN_1028_00e8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  iVar2 = 0;
  do {
    iVar1 = GETSTOCKOBJECT(unaff_CS,iVar2);
    if (iVar1 == param_1) {
      return 1;
    }
    iVar2 = iVar2 + 1;
    unaff_CS = 0x1070;
  } while (iVar2 < 0x12);
  iVar2 = FUN_1028_0000();
  if (iVar2 == param_1) {
    return 1;
  }
  return 0;
}


