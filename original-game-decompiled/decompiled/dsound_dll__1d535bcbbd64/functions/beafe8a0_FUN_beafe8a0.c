
/* ==== FUN_beafe8a0 @ beafe8a0 ==== 
 * signature: bool __cdecl FUN_beafe8a0(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafe8a0-beafe915
 */

bool __cdecl
FUN_beafe8a0(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    iVar3 = param_1[0x10];
    sVar1 = *psVar2;
    psVar6 = psVar2 + 1;
    iVar4 = *piVar5;
    param_2 = (int)psVar2 + (param_2 - (int)psVar6);
    *param_6 = (int)psVar6;
    *piVar5 = iVar4 + (iVar3 * sVar1 >> 0x10);
    if (param_3 <= psVar6) {
      *param_6 = (int)psVar6 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}


