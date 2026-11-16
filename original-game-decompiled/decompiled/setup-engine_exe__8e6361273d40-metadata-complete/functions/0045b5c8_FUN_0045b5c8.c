
/* ==== FUN_0045b5c8 @ 0045b5c8 ==== 
 * signature: int __register FUN_0045b5c8(undefined4 param_1, int * param_2)
 * body: 0045b5c8-0045b5f6
 */

int FUN_0045b5c8(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2[0xb];
  iVar2 = param_2[0xc];
  TNewStaticText_set_AutoSize(param_2,'\x01');
  TNewStaticText_set_AutoSize(param_2,'\0');
  TControl_set_Width(param_2,iVar1);
  return param_2[0xc] - iVar2;
}


