
/* ==== FUN_1020_0b5a @ 1020:0b5a ==== 
 * signature: undefined __cdecl16far FUN_1020_0b5a(void)
 * body: 1020:0b5a-1020:0ba4
 */

undefined2 __cdecl16far FUN_1020_0b5a(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_52 [80];
  
  GETMODULEHANDLE(unaff_CS);
  GETMODULEFILENAME(0x1070,0x50,local_52,unaff_SS);
  iVar1 = LSTRLEN(0x1070,local_52);
  if (6 < iVar1) {
    iVar1 = LSTRCMPI(0x1070,0x32,0x1058,local_52 + iVar1 + -7);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}


