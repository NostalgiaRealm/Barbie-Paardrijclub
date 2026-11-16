
/* ==== FUN_5002b270 @ 5002b270 ==== 
 * signature: undefined __cdecl FUN_5002b270(undefined4 * param_1, undefined4 param_2)
 * body: 5002b270-5002b305
 */

void __cdecl FUN_5002b270(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = param_1[0xb];
  pbVar2 = (byte *)*param_1;
  if (*(int *)(iVar1 + 0xc) == 0) {
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (param_1[1] != 0) {
        *pbVar2 = *pbVar2 & 0xf0 | (byte)param_2;
        return;
      }
      *pbVar2 = *pbVar2 & 0xf | (byte)param_2 << 4;
      return;
    }
    *pbVar2 = (byte)param_2;
  }
  else {
    switch(*(undefined4 *)(iVar1 + 0x1c)) {
    case 8:
      *pbVar2 = (byte)param_2;
      return;
    case 0x10:
      *(short *)pbVar2 = (short)param_2;
      return;
    case 0x18:
      *pbVar2 = (byte)param_2;
      pbVar2[1] = (byte)((uint)param_2 >> 8);
      pbVar2[2] = (byte)((uint)param_2 >> 0x10);
      return;
    case 0x20:
      *(undefined4 *)pbVar2 = param_2;
      return;
    }
  }
  return;
}


