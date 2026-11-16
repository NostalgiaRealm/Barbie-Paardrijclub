
/* ==== FUN_beafc720 @ beafc720 ==== 
 * signature: bool __cdecl FUN_beafc720(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc720-beafc7a7
 */

bool __cdecl
FUN_beafc720(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    bVar1 = pbVar2[1];
    pbVar5 = pbVar2 + 2;
    *piVar4 = *piVar4 + (*pbVar2 - 0x80) * 0x100;
    iVar3 = piVar4[1];
    param_2 = param_2 + (int)pbVar2 + -(int)pbVar5;
    *param_6 = (int)pbVar5;
    piVar4[1] = iVar3 + (bVar1 - 0x80) * 0x100;
    if (param_3 <= pbVar5) {
      *param_6 = (int)pbVar5 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 2;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}


