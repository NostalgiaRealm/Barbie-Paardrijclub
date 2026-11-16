
/* ==== FUN_007de8c4 @ 007de8c4 ==== 
 * signature: uint __cdecl FUN_007de8c4(byte * param_1, byte * param_2)
 * body: 007de8c4-007de95f
 */

uint __cdecl FUN_007de8c4(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte local_24 [32];
  
  pbVar3 = local_24;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    pbVar3[0] = 0;
    pbVar3[1] = 0;
    pbVar3[2] = 0;
    pbVar3[3] = 0;
    pbVar3 = pbVar3 + 4;
  }
  do {
    bVar1 = *param_2;
    local_24[bVar1 >> 3] = local_24[bVar1 >> 3] | '\x01' << (bVar1 & 7);
    param_2 = param_2 + 1;
  } while (bVar1 != 0);
  if (param_1 == (byte *)0x0) {
    param_1 = DAT_0086155c;
  }
  for (; (bVar1 = *param_1, DAT_0086155c = param_1,
         (local_24[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) != 0 && (bVar1 != 0));
      param_1 = param_1 + 1) {
  }
  do {
    bVar1 = *DAT_0086155c;
    if (bVar1 == 0) {
LAB_007de94b:
      return -(uint)(param_1 != DAT_0086155c) & (uint)param_1;
    }
    if ((local_24[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) != 0) {
      *DAT_0086155c = 0;
      DAT_0086155c = DAT_0086155c + 1;
      goto LAB_007de94b;
    }
    DAT_0086155c = DAT_0086155c + 1;
  } while( true );
}


