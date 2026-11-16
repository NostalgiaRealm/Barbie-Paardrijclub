
/* ==== FUN_00497270 @ 00497270 ==== 
 * signature: uint __thiscall FUN_00497270(void * this, short * param_1)
 * body: 00497270-004972d2
 */

uint __thiscall FUN_00497270(void *this,short *param_1)

{
  uint *puVar1;
  bool bVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar3 = (uint *)*puVar1;
  if (puVar3 == puVar1) {
    return (uint)puVar3 & 0xffff0000;
  }
  while( true ) {
    if (((((short)puVar3[2] < param_1[2]) && (*param_1 < (short)puVar3[3])) &&
        (*(short *)((int)puVar3 + 10) < param_1[3])) && (param_1[1] < *(short *)((int)puVar3 + 0xe))
       ) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) break;
    puVar3 = (uint *)*puVar3;
    if (puVar3 == puVar1) {
      return (uint)puVar3 & 0xffff0000;
    }
  }
  return CONCAT22((short)((uint)puVar3 >> 0x10),1);
}


