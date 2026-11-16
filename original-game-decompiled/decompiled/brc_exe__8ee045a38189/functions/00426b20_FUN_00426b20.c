
/* ==== FUN_00426b20 @ 00426b20 ==== 
 * signature: undefined4 * __thiscall FUN_00426b20(void * this, undefined4 param_1)
 * body: 00426b20-00426b7d
 */

undefined4 * __thiscall FUN_00426b20(void *this,undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  FUN_0045c060(this);
  *(undefined4 *)((int)this + 0x10) = param_1;
  uVar2 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_007f375c;
  *(undefined4 *)((int)this + 0xc) = 0;
  pcVar4 = s_No_anim_initialized_00803b50;
  do {
    pcVar5 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar5 + -uVar2;
  pcVar5 = (char *)((int)this + 0x18);
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  *(undefined2 *)((int)this + 0x14) = 0;
  *(undefined2 *)((int)this + 0x16) = 0;
  DAT_0080a0bc = DAT_0080a0bc + 1;
  return this;
}


