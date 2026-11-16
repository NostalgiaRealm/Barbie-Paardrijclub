
/* ==== FUN_004011c0 @ 004011c0 ==== 
 * signature: undefined __cdecl FUN_004011c0(uint * param_1, undefined4 param_2, int param_3)
 * body: 004011c0-0040121b
 */

void __cdecl FUN_004011c0(uint *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_00406174;
  uVar1 = *param_1;
  *param_1 = uVar1 & 0xfffff;
  *param_1 = uVar1 & 0xfffff | 0xcab00000;
  FUN_004011b0((int)param_1,param_3);
  for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
    iVar3 = (*DAT_00406164)(DAT_00405034,param_1,param_2,0,iVar2,0x10);
    if (iVar3 == -1) {
      (*DAT_00406168)();
    }
  }
  return;
}


