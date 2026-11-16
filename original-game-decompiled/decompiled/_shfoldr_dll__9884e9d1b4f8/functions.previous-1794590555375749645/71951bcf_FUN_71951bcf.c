
/* ==== FUN_71951bcf @ 71951bcf ==== 
 * signature: uint __stdcall FUN_71951bcf(uint param_1, undefined4 * param_2, int param_3, WORD param_4)
 * body: 71951bcf-71951c56
 */

uint FUN_71951bcf(uint param_1,undefined4 *param_2,int param_3,WORD param_4)

{
  HRSRC hResInfo;
  HGLOBAL hResData;
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = 0;
  hResInfo = FindResourceExW(DAT_71953058,(LPCWSTR)0x6,(LPCWSTR)(((param_1 & 0xffff) >> 4) + 1),
                             param_4);
  if (hResInfo != (HRSRC)0x0) {
    hResData = LoadResource(DAT_71953058,hResInfo);
    puVar1 = LockResource(hResData);
    if (puVar1 != (ushort *)0x0) {
      uVar2 = param_1 & 0xf;
      while( true ) {
        uVar3 = (uint)*puVar1;
        if (uVar2 == 0) break;
        puVar1 = puVar1 + 1 + uVar3;
        uVar2 = uVar2 - 1;
      }
      if ((int)(param_3 - 1U) < (int)uVar3) {
        uVar3 = param_3 - 1U;
      }
      puVar1 = puVar1 + 1;
      puVar4 = param_2;
      for (uVar2 = (uVar3 & 0x7fffffff) >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = *(undefined4 *)puVar1;
        puVar1 = puVar1 + 2;
        puVar4 = puVar4 + 1;
      }
      for (uVar2 = uVar3 * 2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(char *)puVar4 = (char)*puVar1;
        puVar1 = (ushort *)((int)puVar1 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      *(undefined2 *)((int)param_2 + uVar3 * 2) = 0;
    }
  }
  return uVar3;
}


