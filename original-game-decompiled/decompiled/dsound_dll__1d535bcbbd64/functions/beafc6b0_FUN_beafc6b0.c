
/* ==== FUN_beafc6b0 @ beafc6b0 ==== 
 * signature: bool __cdecl FUN_beafc6b0(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc6b0-beafc71f
 */

bool __cdecl
FUN_beafc6b0(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte *pbVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  
  piVar2 = (int *)*param_4;
  while ((piVar2 < param_5 && (0 < (int)param_2))) {
    pbVar1 = (byte *)*param_6;
    pbVar3 = pbVar1 + 1;
    param_2 = param_2 + (int)pbVar1 + -(int)pbVar3;
    iVar4 = (*pbVar1 - 0x80) * 0x100;
    *param_6 = (int)pbVar3;
    *piVar2 = *piVar2 + iVar4;
    piVar2[1] = piVar2[1] + iVar4;
    if (param_3 <= pbVar3) {
      *param_6 = (int)pbVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar2 = piVar2 + 2;
  }
  *param_4 = piVar2;
  return (int)param_2 < 1;
}


