
/* ==== FUN_beafe9c0 @ beafe9c0 ==== 
 * signature: bool __cdecl FUN_beafe9c0(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafe9c0-beafea43
 */

bool __cdecl
FUN_beafe9c0(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  
  piVar3 = (int *)*param_4;
  while ((piVar3 < param_5 && (0 < (int)param_2))) {
    pbVar1 = (byte *)*param_6;
    iVar2 = param_1[0xe];
    pbVar4 = pbVar1 + 1;
    iVar5 = (*pbVar1 - 0x80) * 0x100;
    param_2 = param_2 + (int)pbVar1 + -(int)pbVar4;
    *param_6 = (int)pbVar4;
    *piVar3 = *piVar3 + (iVar2 * iVar5 >> 0x10);
    piVar3[1] = piVar3[1] + (param_1[0xf] * iVar5 >> 0x10);
    if (param_3 <= pbVar4) {
      *param_6 = (int)pbVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar3 = piVar3 + 2;
  }
  *param_4 = piVar3;
  return (int)param_2 < 1;
}


