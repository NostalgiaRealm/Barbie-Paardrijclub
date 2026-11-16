
/* ==== FUN_5001f530 @ 5001f530 ==== 
 * signature: undefined __cdecl FUN_5001f530(int * param_1, undefined4 param_2)
 * body: 5001f530-5001f58f
 */

void __cdecl FUN_5001f530(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_Header_5004f3dc,&DAT_5004b920);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,0,&DAT_5004f3bc,s_major_5004f3b4,0,&DAT_5004f3bc,s_minor_5004f3c4,0,
             s_DWORD_5004f3cc,s_flags_5004f3d4,0xffffffff);
  (**(code **)(*param_1 + 0x58))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  return;
}


