
/* ==== FUN_61004ce0 @ 61004ce0 ==== 
 * signature: DWORD __cdecl FUN_61004ce0(DWORD param_1)
 * body: 61004ce0-61004d3d
 */

DWORD __cdecl FUN_61004ce0(DWORD param_1)

{
  LONG LVar1;
  int iVar2;
  DWORD local_14;
  lineextensionid_tag local_10;
  
  while( true ) {
    LVar1 = lineNegotiateAPIVersion(DAT_6100852c,param_1,0x10004,0x10004,&local_14,&local_10);
    if (LVar1 == -0x7ffffff4) {
      return 0;
    }
    iVar2 = FUN_61005090(LVar1);
    if (iVar2 == 0) break;
    if (LVar1 == 0) {
      return local_14;
    }
  }
  return 0;
}


