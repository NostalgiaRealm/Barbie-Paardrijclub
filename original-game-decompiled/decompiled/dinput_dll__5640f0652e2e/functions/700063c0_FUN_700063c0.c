
/* ==== FUN_700063c0 @ 700063c0 ==== 
 * signature: undefined __stdcall FUN_700063c0(int param_1, uint * param_2)
 * body: 700063c0-70006407
 */

void FUN_700063c0(int param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(param_1 + 0x14);
  uVar1 = *param_2;
  if (uVar1 < *(uint *)(param_1 + 0x14)) {
    puVar2 = (uint *)(param_1 + 4);
  }
  if (*puVar2 < uVar1) {
    uVar1 = uVar1 - *puVar2;
    if (uVar1 < puVar2[2]) {
      uVar1 = FUN_70005ed0(uVar1,puVar2[3],puVar2[2]);
    }
    else {
      uVar1 = puVar2[3];
    }
  }
  else {
    uVar1 = 0;
  }
  *param_2 = uVar1 + puVar2[1];
  return;
}


