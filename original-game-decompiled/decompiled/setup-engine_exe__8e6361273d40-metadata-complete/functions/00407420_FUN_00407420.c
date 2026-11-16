
/* ==== FUN_00407420 @ 00407420 ==== 
 * signature: undefined __register FUN_00407420(int param_1)
 * body: 00407420-0040742e
 */

void FUN_00407420(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x14) != (HANDLE)0xffffffff) {
    FindClose(*(HANDLE *)(param_1 + 0x14));
  }
  return;
}


