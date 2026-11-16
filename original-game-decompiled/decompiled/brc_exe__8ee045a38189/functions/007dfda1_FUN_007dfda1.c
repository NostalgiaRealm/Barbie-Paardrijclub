
/* ==== FUN_007dfda1 @ 007dfda1 ==== 
 * signature: undefined __cdecl FUN_007dfda1(undefined4 param_1, char * param_2, size_t param_3, int param_4)
 * body: 007dfda1-007dfe3b
 */

void __cdecl FUN_007dfda1(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_00861570 = (int *)FUN_007e4d67();
  DAT_00861578 = DAT_00861570[1] + -1;
  iVar1 = *DAT_00861570;
  FUN_007e4cf0(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_00861570);
  DAT_0086157c = DAT_00861578 < DAT_00861570[1] + -1;
  DAT_00861578 = DAT_00861570[1] + -1;
  if ((DAT_00861578 < -4) || ((int)param_3 <= DAT_00861578)) {
    FUN_007dfe3c(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_0086157c) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_007dfe63(param_1,param_2,param_3);
  }
  return;
}


