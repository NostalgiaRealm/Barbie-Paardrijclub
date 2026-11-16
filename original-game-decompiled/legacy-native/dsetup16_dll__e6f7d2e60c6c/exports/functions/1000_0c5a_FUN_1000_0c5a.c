
/* ==== FUN_1000_0c5a @ 1000:0c5a ==== 
 * signature: undefined __cdecl16far FUN_1000_0c5a(void)
 * body: 1000:0c5a-1000:0c6e;1000:0c70-1000:0c84;1000:0c86-1000:0cb5
 */

int __cdecl16far FUN_1000_0c5a(undefined4 param_1)

{
  int iVar1;
  
  if (param_1._2_2_ == 0 && (int)param_1 == 0) {
    iVar1 = FUN_1000_0d44(0);
  }
  else {
    iVar1 = FUN_1000_0cb6((int)param_1,param_1._2_2_);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)((int)param_1 + 0xf0) & 0x40) != 0) {
        iVar1 = FUN_1000_0f76(*(undefined1 *)((int)param_1 + 0xb));
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


