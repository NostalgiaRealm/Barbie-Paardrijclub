
/* ==== FUN_7000a700 @ 7000a700 ==== 
 * signature: int __stdcall FUN_7000a700(int * param_1, int * param_2)
 * body: 7000a700-7000a762
 */

int FUN_7000a700(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_70007a20(param_1,0x7000a574);
  if (-1 < iVar2) {
    iVar2 = FUN_70008370(param_2,0x10);
    if (-1 < iVar2) {
      if ((param_1[3] & 4U) != 0) {
        iVar2 = param_1[0x2e];
        iVar1 = param_1[0x2f];
        *param_2 = param_1[0x2d];
        param_2[1] = iVar2;
        iVar2 = param_1[0x30];
        param_2[2] = iVar1;
        param_2[3] = iVar2;
        return 0;
      }
      iVar2 = -0x7ff8ffeb;
    }
  }
  return iVar2;
}


