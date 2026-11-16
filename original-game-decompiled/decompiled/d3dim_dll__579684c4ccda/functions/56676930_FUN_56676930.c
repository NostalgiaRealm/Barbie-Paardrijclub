
/* ==== FUN_56676930 @ 56676930 ==== 
 * signature: undefined __cdecl FUN_56676930(int param_1, int param_2, ushort * param_3, char * param_4, uint param_5)
 * body: 56676930-566769ca
 */

void __cdecl FUN_56676930(int param_1,int param_2,ushort *param_3,char *param_4,uint param_5)

{
  char cVar1;
  uint uVar2;
  uint local_4;
  
  cVar1 = *param_4;
  if (cVar1 == '\x01') {
    FUN_56675ec0(param_1,1,3,(undefined4 *)((uint)param_3[1] * 0x20 + param_2),(uint)*param_3,0);
    return;
  }
  if (cVar1 == '\x02') {
    local_4 = (uint)*(ushort *)(param_4 + 2) * 2;
    uVar2 = 2;
  }
  else {
    uVar2 = local_4;
    if (cVar1 == '\x03') {
      local_4 = (uint)*(ushort *)(param_4 + 2) * 3;
      uVar2 = 4;
    }
  }
  FUN_56676080(param_1,uVar2,3,param_2,param_5,param_3,local_4,0);
  return;
}


