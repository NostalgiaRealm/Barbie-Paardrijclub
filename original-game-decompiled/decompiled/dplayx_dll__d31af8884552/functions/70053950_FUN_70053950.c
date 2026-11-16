
/* ==== FUN_70053950 @ 70053950 ==== 
 * signature: bool __cdecl FUN_70053950(int param_1, int param_2)
 * body: 70053950-70053979
 */

bool __cdecl FUN_70053950(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  
  iVar1 = 0x10;
  bVar5 = false;
  iVar2 = 0;
  bVar6 = true;
  pbVar3 = (byte *)(param_1 + 8);
  pbVar4 = (byte *)(param_2 + 8);
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pbVar3 < *pbVar4;
    bVar6 = *pbVar3 == *pbVar4;
    pbVar3 = pbVar3 + 1;
    pbVar4 = pbVar4 + 1;
  } while (bVar6);
  if (!bVar6) {
    iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  }
  return iVar2 == 0;
}


