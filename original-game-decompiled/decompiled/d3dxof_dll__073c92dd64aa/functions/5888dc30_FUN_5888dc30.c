
/* ==== FUN_5888dc30 @ 5888dc30 ==== 
 * signature: undefined __cdecl FUN_5888dc30(undefined4 * param_1, char * param_2, uint param_3, int param_4)
 * body: 5888dc30-5888dce5
 */

void __cdecl FUN_5888dc30(undefined4 *param_1,char *param_2,uint param_3,int param_4)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int local_28;
  int local_24;
  char local_18 [24];
  
  FUN_58891c00(*param_1,param_1[1],&local_28,local_18);
  iVar1 = local_24 + -1;
  pcVar3 = param_2 + (local_28 == 0x2d);
  FUN_58891b60(pcVar3,param_3,(int)&local_28);
  local_24 = local_24 + -1;
  if ((-5 < local_24) && (local_24 < (int)param_3)) {
    if (iVar1 < local_24) {
      cVar2 = *pcVar3;
      while (cVar2 != '\0') {
        cVar2 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
      }
      pcVar3[-1] = '\0';
    }
    FUN_5888db70(param_2,param_3,&local_28,'\x01');
    return;
  }
  FUN_5888da00(param_2,param_3,param_4,&local_28,'\x01');
  return;
}


