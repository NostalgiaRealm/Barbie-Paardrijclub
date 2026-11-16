
/* ==== FUN_beafe6e0 @ beafe6e0 ==== 
 * signature: bool __cdecl FUN_beafe6e0(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafe6e0-beafe76f
 */

bool __cdecl
FUN_beafe6e0(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    psVar7 = psVar3 + 2;
    iVar4 = param_1[0xe];
    param_2 = (int)psVar3 + (param_2 - (int)psVar7);
    *param_6 = (int)psVar7;
    iVar6 = (iVar4 * sVar1 >> 0x11) + *piVar5;
    iVar4 = param_1[0xf];
    *piVar5 = iVar6;
    *piVar5 = (iVar4 * sVar2 >> 0x11) + iVar6;
    if (param_3 <= psVar7) {
      *param_6 = (int)psVar7 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}


