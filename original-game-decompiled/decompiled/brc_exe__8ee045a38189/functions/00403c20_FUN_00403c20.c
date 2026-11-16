
/* ==== FUN_00403c20 @ 00403c20 ==== 
 * signature: undefined __thiscall FUN_00403c20(void * this, char * param_1)
 * body: 00403c20-00403c4d
 */

void __thiscall FUN_00403c20(void *this,char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,s_Flippers_008002b4);
  if (iVar1 == 0) {
    FUN_00402300(this);
  }
  FUN_0041db80(this,param_1);
  return;
}


