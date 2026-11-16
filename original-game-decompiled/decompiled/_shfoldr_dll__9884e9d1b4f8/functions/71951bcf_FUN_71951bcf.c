
/* ==== FUN_71951bcf @ 71951bcf ==== 
 * signature: uint __stdcall FUN_71951bcf(uint param_1, undefined4 * param_2, int param_3, WORD param_4)
 * body: 71951bcf-71951c56
 */

uint FUN_71951bcf(uint param_1,undefined4 *param_2,int param_3,WORD param_4)

{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined2 in_stack_00000012;
  
  uVar5 = 0;
  iVar1 = (*(code *)0x2b5c)(DAT_71953058,6,((param_1 & 0xffff) >> 4) + 1,_param_4);
  if (iVar1 != 0) {
    uVar2 = (*(code *)0x2b4c)(DAT_71953058,iVar1);
    puVar3 = (ushort *)(*(code *)0x2b3c)(uVar2);
    if (puVar3 != (ushort *)0x0) {
      uVar4 = param_1 & 0xf;
      while( true ) {
        uVar5 = (uint)*puVar3;
        if (uVar4 == 0) break;
        puVar3 = puVar3 + 1 + uVar5;
        uVar4 = uVar4 - 1;
      }
      if ((int)(param_3 - 1U) < (int)uVar5) {
        uVar5 = param_3 - 1U;
      }
      puVar3 = puVar3 + 1;
      puVar6 = param_2;
      for (uVar4 = (uVar5 & 0x7fffffff) >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = *(undefined4 *)puVar3;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 1;
      }
      for (uVar4 = uVar5 * 2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)puVar6 = (char)*puVar3;
        puVar3 = (ushort *)((int)puVar3 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      *(undefined2 *)((int)param_2 + uVar5 * 2) = 0;
    }
  }
  return uVar5;
}


