
/* ==== FUN_71951cda @ 71951cda ==== 
 * signature: undefined __stdcall FUN_71951cda(LPCWSTR param_1, uint param_2)
 * body: 71951cda-71951d63
 */

void FUN_71951cda(LPCWSTR param_1,uint param_2)

{
  WORD WVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  LPCWSTR pWVar5;
  short *psVar6;
  short local_20c [260];
  
  local_20c[0] = 0;
  WVar1 = FUN_71951c88();
  uVar2 = FUN_71951bcf(param_2,(undefined4 *)local_20c,0x104,WVar1);
  if (uVar2 == 0) {
    FUN_71951bcf(param_2,(undefined4 *)local_20c,0x104,0x409);
  }
  if (local_20c[0] != 0) {
    iVar3 = (*(code *)0x2ad8)(param_1);
    iVar4 = (*(code *)0x2ad8)(local_20c);
    if (iVar3 + iVar4 < 0x104) {
      psVar6 = local_20c;
      pWVar5 = FUN_71951b01(param_1);
      FUN_71951744(pWVar5,psVar6);
    }
  }
  return;
}


