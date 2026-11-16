
/* ==== FUN_54446d50 @ 54446d50 ==== 
 * signature: undefined4 __cdecl FUN_54446d50(char * param_1)
 * body: 54446d50-54446dab
 */

undefined4 __cdecl FUN_54446d50(char *param_1)

{
  int iVar1;
  void *this;
  void *unaff_ESI;
  undefined4 *this_00;
  undefined4 *unaff_retaddr;
  undefined4 local_4;
  
  iVar1 = (**(code **)RLDDIMalloc_exref)(&local_4,0x6c);
  this = (void *)0x0;
  if (iVar1 == 0) {
    this = unaff_ESI;
  }
  this_00 = (undefined4 *)0x0;
  if (this != (void *)0x0) {
    this_00 = FUN_54441b80(this,local_4);
  }
  if (this_00 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_54441c00(this_00,param_1);
  *unaff_retaddr = this_00;
  return 0;
}


