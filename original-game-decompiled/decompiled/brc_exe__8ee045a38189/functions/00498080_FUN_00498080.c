
/* ==== FUN_00498080 @ 00498080 ==== 
 * signature: int __cdecl FUN_00498080(uint param_1, byte * param_2)
 * body: 00498080-004980c4
 */

int __cdecl FUN_00498080(uint param_1,byte *param_2)

{
  short sVar1;
  uint uVar2;
  uint in_EAX;
  
  param_2[0] = 0xf;
  param_2[1] = 0;
  uVar2 = param_1 & 0x8000;
  while( true ) {
    if (uVar2 != 0) {
      return 1 << (*param_2 & 0x1f);
    }
    if (*(short *)param_2 == 0) break;
    sVar1 = *(short *)param_2 + -1;
    in_EAX = 1 << ((byte)sVar1 & 0x1f);
    *(short *)param_2 = sVar1;
    uVar2 = param_1 & 0xffff & in_EAX;
  }
  return in_EAX & 0xffff0000;
}


