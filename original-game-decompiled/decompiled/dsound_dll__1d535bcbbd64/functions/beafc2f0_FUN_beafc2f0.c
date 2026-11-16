
/* ==== FUN_beafc2f0 @ beafc2f0 ==== 
 * signature: bool __cdecl FUN_beafc2f0(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc2f0-beafc35e
 */

bool __cdecl
FUN_beafc2f0(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  byte *pbVar4;
  
  piVar3 = (int *)*param_4;
  while ((piVar3 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    bVar1 = *pbVar2;
    pbVar4 = pbVar2 + 1;
    param_2 = param_2 + (int)pbVar2 + -(int)pbVar4;
    *param_6 = (int)pbVar4;
    *piVar3 = *piVar3 + (bVar1 - 0x80) * 0x100;
    if (param_3 <= pbVar4) {
      *param_6 = (int)pbVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar3 = piVar3 + 1;
  }
  *param_4 = piVar3;
  return (int)param_2 < 1;
}


