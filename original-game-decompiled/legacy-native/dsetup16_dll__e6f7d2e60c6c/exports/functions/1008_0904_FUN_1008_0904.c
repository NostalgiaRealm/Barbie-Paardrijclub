
/* ==== FUN_1008_0904 @ 1008:0904 ==== 
 * signature: undefined __cdecl16far FUN_1008_0904(void)
 * body: 1008:0904-1008:095d
 */

undefined2 __cdecl16far FUN_1008_0904(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = LSTRCMPI(unaff_CS,param_1 + 0x104,param_2,0x70);
  if (iVar1 != 0) {
    iVar1 = LSTRCMPI(0x1030,param_1 + 0x104,param_2,0x74);
    if (iVar1 != 0) {
      iVar1 = LSTRCMPI(0x1030,param_1 + 0x104,param_2,0x7a);
      if (iVar1 != 0) {
        return 0;
      }
    }
  }
  return 1;
}


