
/* ==== FUN_1008_0fb4 @ 1008:0fb4 ==== 
 * signature: undefined __cdecl16far FUN_1008_0fb4(void)
 * body: 1008:0fb4-1008:101a
 */

undefined2 __cdecl16far FUN_1008_0fb4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  iVar1 = iVar1 + param_1 + -4;
  iVar2 = LSTRCMPI(0x1030,0x112,0x1018,iVar1);
  if (iVar2 != 0) {
    iVar2 = LSTRCMPI(0x1030,0x118,0x1018,iVar1);
    if (iVar2 != 0) {
      iVar1 = LSTRCMPI(0x1030,0x11e,0x1018,iVar1);
      if (iVar1 != 0) {
        return 0;
      }
    }
  }
  return 1;
}


