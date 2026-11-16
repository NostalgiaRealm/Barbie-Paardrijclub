
/* ==== FUN_beafc360 @ beafc360 ==== 
 * signature: bool __cdecl FUN_beafc360(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc360-beafc3eb
 */

bool __cdecl
FUN_beafc360(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    pbVar6 = pbVar3 + 2;
    param_2 = param_2 + (int)pbVar3 + -(int)pbVar6;
    iVar4 = *piVar5;
    *param_6 = (int)pbVar6;
    *piVar5 = iVar4 + ((int)((bVar1 - 0x80) * 0x100 + (bVar2 - 0x80) * 0x100) >> 1);
    if (param_3 <= pbVar6) {
      *param_6 = (int)pbVar6 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}


