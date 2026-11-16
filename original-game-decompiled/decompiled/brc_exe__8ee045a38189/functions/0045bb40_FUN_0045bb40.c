
/* ==== FUN_0045bb40 @ 0045bb40 ==== 
 * signature: undefined4 __thiscall FUN_0045bb40(void * this, byte * param_1, char * param_2)
 * body: 0045bb40-0045bb64
 */

undefined4 __thiscall FUN_0045bb40(void *this,byte *param_1,char *param_2)

{
  void *this_00;
  
  this_00 = (void *)FUN_0045bab0(this,param_1);
  if (this_00 == (void *)0x0) {
    return 0;
  }
  FUN_0045bd30(this_00,param_2);
  return 1;
}


