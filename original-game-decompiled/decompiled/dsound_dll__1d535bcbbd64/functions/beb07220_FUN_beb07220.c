
/* ==== FUN_beb07220 @ beb07220 ==== 
 * signature: undefined4 __stdcall FUN_beb07220(void)
 * body: beb07220-beb0728a
 */

undefined4 FUN_beb07220(void)

{
  LPVOID pvVar1;
  
  if (DAT_beb0d000 == (LPVOID)0x0) {
    return 1;
  }
  pvVar1 = DAT_beb0d000;
  if (*(HANDLE *)((int)DAT_beb0d000 + 0x30) != (HANDLE)0x0) {
    FUN_beb06120(*(HANDLE *)((int)DAT_beb0d000 + 0x30));
    FUN_beb060c0(*(HANDLE *)((int)DAT_beb0d000 + 0x30));
    pvVar1 = DAT_beb0d000;
    *(undefined4 *)((int)DAT_beb0d000 + 0x30) = 0;
  }
  FUN_beb08f40(*(LPVOID *)((int)pvVar1 + 0x1c));
  FUN_beb08f40(DAT_beb0d000);
  DAT_beb0d000 = (LPVOID)0x0;
  FUN_beb08f90();
  return 1;
}


