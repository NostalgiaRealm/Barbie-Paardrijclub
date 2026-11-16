
/* ==== FUN_1000e879 @ 1000e879 ==== 
 * signature: undefined __stdcall FUN_1000e879(void)
 * body: 1000e879-1000e87f
 */

void FUN_1000e879(void)

{
  byte *pbVar1;
  uint in_EAX;
  uint uVar2;
  uint uVar3;
  int unaff_ESI;
  byte *pbVar4;
  int unaff_EDI;
  
  pbVar4 = (byte *)(unaff_ESI + 0xd068);
  uVar2 = in_EAX >> 2;
  do {
    while ((*pbVar4 & 1) == 0) {
      pbVar4 = pbVar4 + 4;
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) {
        return;
      }
    }
    uVar3 = CONCAT11(1,(char)*(ushort *)(pbVar4 + 2)) & 0xffffff07;
    pbVar1 = (byte *)(unaff_EDI + (uint)(*(ushort *)(pbVar4 + 2) >> 3));
    *pbVar1 = *pbVar1 | (char)(uVar3 >> 8) << (sbyte)uVar3;
    pbVar4 = pbVar4 + 4;
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  return;
}


