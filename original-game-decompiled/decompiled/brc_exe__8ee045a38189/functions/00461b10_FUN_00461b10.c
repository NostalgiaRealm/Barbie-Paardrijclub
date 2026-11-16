
/* ==== FUN_00461b10 @ 00461b10 ==== 
 * signature: undefined __thiscall FUN_00461b10(void * this, uint param_1)
 * body: 00461b10-00461c4a
 */

void __thiscall FUN_00461b10(void *this,uint param_1)

{
  code *pcVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  
  pcVar1 = *(code **)(*(int *)this + 0x8c);
  puVar2 = (uint *)(*pcVar1)(param_1);
  if ((puVar2 != *(uint **)((int)this + 0x28)) && (*puVar2 == puVar2[-2] + puVar2[-1])) {
    puVar2[-1] = puVar2[1] + puVar2[-1];
    param_1 = puVar2[-2];
    puVar3 = *(uint **)((int)this + 0x2c);
    puVar4 = puVar2;
    while (puVar4 = puVar4 + 2, puVar4 != puVar3) {
      *puVar2 = *puVar4;
      puVar2[1] = puVar4[1];
      puVar2 = puVar2 + 2;
    }
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -8;
    puVar2 = (uint *)(*pcVar1)(param_1);
  }
  if ((puVar2 + 2 != *(uint **)((int)this + 0x2c)) && (*puVar2 + puVar2[1] == puVar2[2])) {
    puVar2[1] = puVar2[1] + puVar2[3];
    param_1 = *puVar2;
    puVar4 = *(uint **)((int)this + 0x2c);
    puVar3 = puVar2 + 4;
    for (; puVar3 != puVar4; puVar3 = puVar3 + 2) {
      puVar2[2] = *puVar3;
      puVar2[3] = puVar3[1];
      puVar2 = puVar2 + 2;
    }
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -8;
    puVar2 = (uint *)(*pcVar1)(param_1);
  }
  if ((*(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) & 0xfffffffcU) == 0) {
    puVar3 = *(uint **)((int)this + 0x2c);
    puVar4 = puVar2 + 2;
    if (puVar4 != puVar3) {
      do {
        puVar5 = puVar4 + 2;
        *puVar2 = *puVar4;
        puVar2[1] = puVar4[1];
        puVar2 = puVar2 + 2;
        puVar4 = puVar5;
      } while (puVar5 != puVar3);
      *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -8;
      return;
    }
  }
  else {
    if (param_1 <= **(uint **)(*(int *)((int)this + 0x20) + -4)) {
      return;
    }
    puVar3 = *(uint **)((int)this + 0x2c);
    puVar4 = puVar2;
    while (puVar4 = puVar4 + 2, puVar4 != puVar3) {
      *puVar2 = *puVar4;
      puVar2[1] = puVar4[1];
      puVar2 = puVar2 + 2;
    }
  }
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -8;
  return;
}


