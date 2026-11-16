
/* ==== FUN_004c42d0 @ 004c42d0 ==== 
 * signature: undefined4 __thiscall FUN_004c42d0(void * this, int param_1)
 * body: 004c42d0-004c4376
 */

uint __thiscall FUN_004c42d0(void *this,int param_1)

{
  bool bVar1;
  uint uVar2;
  byte local_1c;
  uint local_c;
  
  bVar1 = false;
  uVar2 = param_1 - 1U;
  switch(param_1 - 1U) {
  case 0:
    break;
  case 2:
    bVar1 = true;
  case 1:
  case 3:
    break;
  case 5:
    bVar1 = true;
  case 4:
    break;
  default:
    goto switchD_004c42e8_default;
  }
  FUN_004c4430(*(int **)((int)this + 0x9c));
  uVar2 = local_c;
  if ((((param_1 != 4) || (local_c == 0x7e0)) &&
      (((param_1 != 2 && (param_1 != 3)) || (local_c == 0x3e0)))) &&
     ((bVar1 || ((local_1c & 1) == 0)))) {
    return CONCAT22((short)(local_c >> 0x10),1);
  }
switchD_004c42e8_default:
  return uVar2 & 0xffff0000;
}


