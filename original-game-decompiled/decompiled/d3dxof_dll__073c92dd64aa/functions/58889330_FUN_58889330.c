
/* ==== FUN_58889330 @ 58889330 ==== 
 * signature: int __stdcall FUN_58889330(uint param_1)
 * body: 58889330-5888938a
 */

int FUN_58889330(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 != 0) {
    switch(*(undefined4 *)(iVar1 + 4)) {
    case 0:
      iVar1 = FUN_58889570(param_1);
      return iVar1;
    case 1:
      iVar1 = FUN_58889820(param_1);
      return iVar1;
    case 2:
      iVar1 = FUN_58889a30(param_1);
      return iVar1;
    case 3:
      iVar1 = FUN_58889c50(param_1);
      return iVar1;
    default:
      return 2;
    }
  }
  iVar1 = FUN_58884fe0();
  return iVar1;
}


