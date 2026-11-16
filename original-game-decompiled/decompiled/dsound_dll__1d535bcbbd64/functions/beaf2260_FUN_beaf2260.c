
/* ==== FUN_beaf2260 @ beaf2260 ==== 
 * signature: int __cdecl FUN_beaf2260(undefined4 param_1)
 * body: beaf2260-beaf2280
 */

int __cdecl FUN_beaf2260(undefined4 param_1)

{
  void *this;
  int iVar1;
  
  this = (void *)FUN_beaf1000(0x80);
  if (this != (void *)0x0) {
    iVar1 = FUN_beaf2440(this,param_1);
    return iVar1;
  }
  return 0;
}


