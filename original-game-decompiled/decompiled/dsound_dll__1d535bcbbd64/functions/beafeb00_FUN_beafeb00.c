
/* ==== FUN_beafeb00 @ beafeb00 ==== 
 * signature: bool __cdecl FUN_beafeb00(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafeb00-beafeb81
 */

bool __cdecl
FUN_beafeb00(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    iVar3 = param_1[0xe];
    sVar1 = *psVar2;
    psVar5 = psVar2 + 1;
    param_2 = (int)psVar2 + (param_2 - (int)psVar5);
    *param_6 = (int)psVar5;
    *piVar4 = *piVar4 + (iVar3 * sVar1 >> 0x10);
    piVar4[1] = piVar4[1] + (param_1[0xf] * (int)sVar1 >> 0x10);
    if (param_3 <= psVar5) {
      *param_6 = (int)psVar5 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 2;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}


