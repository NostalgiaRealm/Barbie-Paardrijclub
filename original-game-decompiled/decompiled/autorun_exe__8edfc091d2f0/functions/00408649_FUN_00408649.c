
/* ==== FUN_00408649 @ 00408649 ==== 
 * signature: undefined __cdecl FUN_00408649(undefined4 param_1, char * param_2, size_t param_3, int param_4)
 * body: 00408649-004086e3
 */

void __cdecl FUN_00408649(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_0040f24c = (int *)FUN_0040ae77();
  DAT_0040f254 = DAT_0040f24c[1] + -1;
  iVar1 = *DAT_0040f24c;
  FUN_0040ae00(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_0040f24c);
  DAT_0040f258 = DAT_0040f254 < DAT_0040f24c[1] + -1;
  DAT_0040f254 = DAT_0040f24c[1] + -1;
  if ((DAT_0040f254 < -4) || ((int)param_3 <= DAT_0040f254)) {
    FUN_004086e4(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_0040f258) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_0040870b(param_1,param_2,param_3);
  }
  return;
}


