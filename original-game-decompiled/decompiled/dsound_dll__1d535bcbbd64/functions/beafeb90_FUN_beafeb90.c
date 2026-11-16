
/* ==== FUN_beafeb90 @ beafeb90 ==== 
 * signature: bool __cdecl FUN_beafeb90(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafeb90-beafec1c
 */

bool __cdecl
FUN_beafeb90(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
  
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    psVar7 = psVar3 + 2;
    iVar4 = param_1[0xe];
    param_2 = (int)psVar3 + (param_2 - (int)psVar7);
    *param_6 = (int)psVar7;
    iVar5 = param_1[0xf];
    *piVar6 = *piVar6 + (iVar4 * sVar1 >> 0x10);
    piVar6[1] = piVar6[1] + (iVar5 * sVar2 >> 0x10);
    if (param_3 <= psVar7) {
      *param_6 = (int)psVar7 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar6 = piVar6 + 2;
  }
  *param_4 = piVar6;
  return param_2 < 1;
}


