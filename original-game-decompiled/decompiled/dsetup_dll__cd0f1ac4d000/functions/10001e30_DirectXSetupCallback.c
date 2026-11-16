
/* ==== DirectXSetupCallback @ 10001e30 ==== 
 * signature: int __stdcall DirectXSetupCallback(uint param_1, uint param_2, LPCSTR param_3, undefined4 param_4, undefined4 param_5)
 * body: 10001e30-10001f48
 */

int DirectXSetupCallback
              (uint param_1,uint param_2,LPCSTR param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  CHAR aCStack_104 [260];
  
                    /* 0x1e30  12  DirectXSetupCallback */
  FUN_10001d20();
  if ((DAT_10007084 == (code *)0x0) ||
     (((999 < param_1 && ((DAT_10007088 & 0x40000) == 0)) ||
      (iVar1 = (*DAT_10007084)(param_1,param_2,param_3,param_4,param_5), iVar1 == 0)))) {
    if ((param_1 != 0) && (param_3 != (LPCSTR)0x0)) {
      if (param_2 != 0) {
        if ((param_1 == 0xb) && ((DAT_10007088 & 0x10000000) == 0)) {
          iVar1 = FUN_10001d90(param_2);
          return iVar1;
        }
        DirectXLoadString(1000,aCStack_104,0x104);
        iVar1 = MessageBoxA(DAT_10007080,param_3,aCStack_104,param_2);
        return iVar1;
      }
      if (DAT_1000708c == (HWND)0x0) {
        DAT_1000708c = CreateDialogParamA(DAT_10007078,(LPCSTR)0x64,DAT_10007080,FUN_10001d10,0);
      }
      SetDlgItemTextA(DAT_1000708c,0xfa1,param_3);
    }
    iVar1 = 1;
  }
  return iVar1;
}


