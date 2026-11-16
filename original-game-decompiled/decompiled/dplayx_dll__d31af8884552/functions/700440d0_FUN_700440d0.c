
/* ==== FUN_700440d0 @ 700440d0 ==== 
 * signature: bool __stdcall FUN_700440d0(void)
 * body: 700440d0-70044172
 */

bool FUN_700440d0(void)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  byte local_10c [8];
  char local_104 [4];
  byte local_100 [256];
  
  local_10c._0_4_ = s_mech2_exe_70067684._0_4_;
  local_10c._4_4_ = s_mech2_exe_70067684._4_4_;
  local_104._0_2_ = s_mech2_exe_70067684._8_2_;
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_100,0x100);
  uVar3 = 0xffffffff;
  pbVar6 = local_100;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  uVar4 = 0xffffffff;
  pbVar6 = local_10c;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  pbVar6 = local_100 + (~uVar3 - ~uVar4);
  FUN_700440a0((char *)pbVar6);
  pbVar2 = local_10c;
  do {
    bVar1 = *pbVar6;
    bVar7 = bVar1 < *pbVar2;
    if (bVar1 != *pbVar2) {
LAB_7004415d:
      iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_70044162;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar7 = bVar1 < pbVar2[1];
    if (bVar1 != pbVar2[1]) goto LAB_7004415d;
    pbVar6 = pbVar6 + 2;
    pbVar2 = pbVar2 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_70044162:
  return iVar5 == 0;
}


