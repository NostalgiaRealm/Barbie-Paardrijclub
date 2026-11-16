
/* ==== FUN_61004f00 @ 61004f00 ==== 
 * signature: LPLINETRANSLATEOUTPUT __cdecl FUN_61004f00(LPLINETRANSLATEOUTPUT param_1, DWORD param_2, DWORD param_3, LPCSTR param_4)
 * body: 61004f00-61005002
 */

LPLINETRANSLATEOUTPUT __cdecl
FUN_61004f00(LPLINETRANSLATEOUTPUT param_1,DWORD param_2,DWORD param_3,LPCSTR param_4)

{
  uint uVar1;
  LONG LVar2;
  int iVar3;
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  uVar1 = 0xa8;
  do {
    param_1 = (LPLINETRANSLATEOUTPUT)FUN_61004c70(&param_1->dwTotalSize,uVar1);
    if (param_1 == (LPLINETRANSLATEOUTPUT)0x0) {
      return (LPLINETRANSLATEOUTPUT)0x0;
    }
    do {
      LVar2 = lineTranslateAddress(DAT_6100852c,param_2,param_3,param_4,0,2,param_1);
      if (LVar2 == -0x7ffffff0) {
        LoadStringA(DAT_61008444,0x7d2,local_208,0x104);
        LoadStringA(DAT_61008444,0x7d3,local_104,0x104);
        MessageBoxA(DAT_61008528,local_104,local_208,0);
      }
      iVar3 = FUN_61005090(LVar2);
      if (iVar3 == 0) {
        LocalFree(param_1);
        return (LPLINETRANSLATEOUTPUT)0x0;
      }
    } while (LVar2 != 0);
    uVar1 = param_1->dwNeededSize;
    if (uVar1 <= param_1->dwTotalSize) {
      return param_1;
    }
  } while( true );
}


