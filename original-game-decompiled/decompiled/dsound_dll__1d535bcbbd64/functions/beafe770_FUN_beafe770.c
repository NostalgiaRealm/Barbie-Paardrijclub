
/* ==== FUN_beafe770 @ beafe770 ==== 
 * signature: bool __cdecl FUN_beafe770(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafe770-beafe7ed
 */

bool __cdecl
FUN_beafe770(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    iVar3 = param_1[0x10];
    bVar1 = *pbVar2;
    pbVar6 = pbVar2 + 1;
    param_2 = param_2 + (int)pbVar2 + -(int)pbVar6;
    iVar4 = *piVar5;
    *param_6 = (int)pbVar6;
    *piVar5 = iVar4 + ((int)(iVar3 * (bVar1 - 0x80) * 0x100) >> 0x10);
    if (param_3 <= pbVar6) {
      *param_6 = (int)pbVar6 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}


