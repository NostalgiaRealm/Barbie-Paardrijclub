
/* ==== FUN_004440c0 @ 004440c0 ==== 
 * signature: bool __register FUN_004440c0(int param_1)
 * body: 004440c0-004440f5
 */

bool FUN_004440c0(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0xc);
  if (cVar1 == '\v') {
    return 4 < *(int *)(param_1 + 0x14);
  }
  if (cVar1 == '\x10') {
    return true;
  }
  if (cVar1 == '\x16') {
    return 4 < *(int *)(param_1 + 0x14);
  }
  if (cVar1 != '\x17') {
    return false;
  }
  return 4 < *(int *)(param_1 + 0x14);
}


