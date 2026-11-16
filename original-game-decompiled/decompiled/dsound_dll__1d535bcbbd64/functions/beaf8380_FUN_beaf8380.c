
/* ==== FUN_beaf8380 @ beaf8380 ==== 
 * signature: undefined4 __stdcall FUN_beaf8380(int param_1, char * param_2, undefined4 param_3, int param_4)
 * body: beaf8380-beaf83d5
 */

undefined4 FUN_beaf8380(int param_1,char *param_2,undefined4 param_3,int param_4)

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
  if (param_4 == 0) {
    return 0x80070057;
  }
  uVar2 = FUN_beaf7ff0();
  return uVar2;
}


