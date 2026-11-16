
/* ==== FUN_beafaa60 @ beafaa60 ==== 
 * signature: int __cdecl FUN_beafaa60(short * param_1)
 * body: beafaa60-beafaa9e
 */

int __cdecl FUN_beafaa60(short *param_1)

{
  int iVar1;
  SIZE_T SVar2;
  
  SVar2 = 0x10;
  if (*param_1 != 1) {
    SVar2 = (ushort)param_1[8] + 0x12;
  }
  iVar1 = FUN_beb08f20(SVar2);
  if (iVar1 == 0) {
    return 0;
  }
  RtlMoveMemory(iVar1,param_1,SVar2);
  return iVar1;
}


