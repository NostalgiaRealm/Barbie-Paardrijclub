
/* ==== FUN_00461ca0 @ 00461ca0 ==== 
 * signature: undefined __thiscall FUN_00461ca0(void * this, uint param_1, uint param_2)
 * body: 00461ca0-00461ce1
 */

void __thiscall FUN_00461ca0(void *this,uint param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 0x2c);
  puVar2 = puVar1;
  for (puVar3 = *(uint **)((int)this + 0x28); puVar3 != puVar1; puVar3 = puVar3 + 2) {
    if ((((param_2 <= puVar3[1]) && (*puVar3 < param_1)) && (puVar2[1] != 0)) &&
       ((puVar2 == puVar1 || (*puVar3 < *puVar2)))) {
      puVar2 = puVar3;
    }
  }
  return;
}


