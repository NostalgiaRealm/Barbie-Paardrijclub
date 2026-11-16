
/* ==== FUN_004aafe0 @ 004aafe0 ==== 
 * signature: void * __cdecl FUN_004aafe0(int * param_1, int * param_2, void * param_3)
 * body: 004aafe0-004ab010
 */

void * __cdecl FUN_004aafe0(int *param_1,int *param_2,void *param_3)

{
  int *piVar1;
  void *this;
  
  while (this = param_3, piVar1 = param_1, piVar1 != param_2) {
    param_1 = piVar1 + 3;
    param_3 = (void *)((int)this + 0xc);
    if (this != (void *)0x0) {
      FUN_004ac130(this,piVar1);
    }
  }
  return this;
}


