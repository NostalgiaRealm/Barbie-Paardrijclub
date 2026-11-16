
/* ==== FUN_beaf8250 @ beaf8250 ==== 
 * signature: undefined4 __stdcall FUN_beaf8250(int param_1, char * param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: beaf8250-beaf82eb
 */

undefined4
FUN_beaf8250(int param_1,char *param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 0x80070057;
  }
  iVar1 = FUN_beaf8190(param_2);
  if (iVar1 != 0) {
    return 0x80070057;
  }
  if ((param_4 == 0) && (param_5 != 0)) {
    return 0x80070057;
  }
  if (param_8 == 0) {
    return 0x80070057;
  }
  if ((param_6 == 0) && (param_7 != 0)) {
    return 0x80070057;
  }
  uVar2 = FUN_beaf7f00();
  return uVar2;
}


