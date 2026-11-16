
/* ==== DSETUPINSTALLDEVICEDRIVER @ 1008:1dc8 ==== 
 * signature: undefined __stdcall16far DSETUPINSTALLDEVICEDRIVER(void)
 * body: 1008:1dc8-1008:1e8e
 */

uint __stdcall16far DSETUPINSTALLDEVICEDRIVER(ulong param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  FUN_1008_18de(param_3,0x97e6,0x1020,0x1020);
  if ((param_1 & 0x20000000) != 0) {
    param_2 = 0x102097e6;
  }
  puVar5 = (undefined4 *)&DAT_1020_98ea;
  for (iVar4 = 0x41; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar1 = 0;
  }
  Ordinal_38();
  Ordinal_508(0x1030,param_2,1);
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  uVar2 = FUN_1008_1d08((int)param_3,uVar6,(int)param_2,uVar7,(int)param_1,param_1._2_2_);
  uVar3 = uVar2;
  if (((-1 < (int)uVar2) && (iVar4 = LSTRCMPI(0x1030,0x13a,0x1018,(int)param_3), iVar4 == 0)) &&
     (uVar3 = FUN_1008_1d08(0x166,0x1018,(int)param_2,uVar7,(int)param_1,param_1._2_2_,uVar6),
     -1 < (int)uVar3)) {
    uVar3 = uVar2 | uVar3;
  }
  if ((param_1 & 0x20000000) != 0) {
    FUN_1008_1918(0x97e6,0x1020);
  }
  Ordinal_508(0x1030,(undefined4 *)&DAT_1020_98ea,0x1020,1);
  return uVar3;
}


