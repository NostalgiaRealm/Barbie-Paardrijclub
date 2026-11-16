
/* ==== FUN_004080d4 @ 004080d4 ==== 
 * signature: undefined __register FUN_004080d4(ushort param_1, ushort param_2, ushort param_3, ushort param_4)
 * body: 004080d4-00408110
 */

void FUN_004080d4(ushort param_1,ushort param_2,ushort param_3,ushort param_4)

{
  char cVar1;
  undefined4 extraout_EDX;
  double local_c;
  
  cVar1 = FUN_00408058(param_1,param_2,param_3,&local_c,param_4);
  if (cVar1 == '\0') {
    FUN_00406cb0(0xff85,extraout_EDX);
  }
  return;
}


