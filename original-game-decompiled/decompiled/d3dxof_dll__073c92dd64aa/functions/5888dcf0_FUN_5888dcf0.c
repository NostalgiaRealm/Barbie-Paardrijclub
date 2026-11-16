
/* ==== FUN_5888dcf0 @ 5888dcf0 ==== 
 * signature: undefined __cdecl FUN_5888dcf0(undefined4 * param_1, char * param_2, int param_3, uint param_4, int param_5)
 * body: 5888dcf0-5888dd54
 */

void __cdecl FUN_5888dcf0(undefined4 *param_1,char *param_2,int param_3,uint param_4,int param_5)

{
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      FUN_5888db00(param_1,param_2,param_4);
      return;
    }
    FUN_5888dc30(param_1,param_2,param_4,param_5);
    return;
  }
  FUN_5888d980(param_1,param_2,param_4,param_5);
  return;
}


