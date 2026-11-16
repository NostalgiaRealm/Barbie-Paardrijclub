
/* ==== FUN_20021020 @ 20021020 ==== 
 * signature: int __fastcall FUN_20021020(int param_1)
 * body: 20021020-200210b0
 */

int __fastcall FUN_20021020(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x18);
  switch(bVar1 & 0xf0) {
  case 0x80:
    return 0x80;
  case 0x90:
    return (-(uint)(*(char *)(param_1 + 0x1a) == '\0') & 0xfffffff0) + 0x90;
  case 0xa0:
    return 0xa0;
  case 0xb0:
    return 0xb0;
  case 0xc0:
    return 0xc0;
  case 0xd0:
    return 0xd0;
  case 0xe0:
    return 0xe0;
  case 0xf0:
    if (bVar1 == 0xf0) {
      return 0xf0;
    }
    if (bVar1 == 0xf7) {
      return 0xf0;
    }
    if (bVar1 == 0xff) {
      return 0xff;
    }
  }
  return 0;
}


