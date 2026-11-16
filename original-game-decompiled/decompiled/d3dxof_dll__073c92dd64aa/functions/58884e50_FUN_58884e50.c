
/* ==== FUN_58884e50 @ 58884e50 ==== 
 * signature: undefined4 __stdcall FUN_58884e50(int param_1, undefined4 * param_2)
 * body: 58884e50-58884f15
 */

undefined4 FUN_58884e50(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  LPCSTR pCVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  undefined4 local_c;
  
  local_c = 0x15;
  puVar7 = (undefined4 *)0x0;
  if (param_1 != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x38);
    pCVar2 = (LPCSTR)*puVar1;
    iVar4 = FUN_58885160(puVar1[2]);
    if (iVar4 == 0) {
      local_c = FUN_58884fe0();
    }
    if ((pCVar2 != (LPCSTR)0x0) && (iVar4 != 0)) {
      pbVar3 = (byte *)puVar1[1];
      iVar6 = 0x10;
      bVar10 = false;
      iVar5 = 0;
      bVar11 = true;
      pbVar8 = pbVar3;
      pbVar9 = &DAT_58896000;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        bVar10 = *pbVar8 < *pbVar9;
        bVar11 = *pbVar8 == *pbVar9;
        pbVar8 = pbVar8 + 1;
        pbVar9 = pbVar9 + 1;
      } while (bVar11);
      if (!bVar11) {
        iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      }
      puVar1 = *(undefined4 **)(iVar4 + 0x34);
      while ((puVar1 != (undefined4 *)0x0 &&
             (puVar7 = FUN_58884f20((undefined4 *)*puVar1,(char *)pbVar3,pCVar2,(uint)(iVar5 != 0)),
             puVar7 == (undefined4 *)0x0))) {
        puVar1 = (undefined4 *)puVar1[1];
      }
    }
  }
  *param_2 = puVar7;
  if (puVar7 != (undefined4 *)0x0) {
    local_c = 0;
  }
  return local_c;
}


