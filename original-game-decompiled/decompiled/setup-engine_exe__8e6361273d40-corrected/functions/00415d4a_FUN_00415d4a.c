
/* ==== FUN_00415d4a @ 00415d4a ==== 
 * signature: undefined __register FUN_00415d4a(int param_1)
 * body: 00415d4a-00415d4b
 */

void FUN_00415d4a(int param_1)

{
  char cVar1;
  
  if (((*(byte *)(param_1 + 0x1c) & 0x10) == 0) || ((*(byte *)(param_1 + 0x35) & 4) != 0)) {
    if ((*(char *)(param_1 + 0x37) == '\0') || ((*(byte *)(param_1 + 0x34) & 0x40) == 0)) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    FUN_00415350(param_1,'\x01',cVar1);
  }
  return;
}


