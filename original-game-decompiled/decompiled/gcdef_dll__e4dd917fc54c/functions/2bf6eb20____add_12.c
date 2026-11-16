
/* ==== ___add_12 @ 2bf6eb20 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 2bf6eb20-2bf6eb85
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_2bf6eaf0(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_2bf6eaf0(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_2bf6eaf0(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_2bf6eaf0(param_1[2],param_2[2],param_1 + 2);
  return;
}


