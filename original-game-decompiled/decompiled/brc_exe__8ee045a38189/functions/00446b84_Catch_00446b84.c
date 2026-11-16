
/* ==== Catch@00446b84 @ 00446b84 ==== 
 * signature: undefined4 __stdcall Catch@00446b84(void)
 * body: 00446b84-00446bd1
 */

undefined4 Catch_00446b84(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_00419730(4,s_D__Projects_Omt_HCFramework_HCNo_00806ba0,0x182,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_Error__Anim__s_not_found__00806b84);
  if (*(undefined4 **)(unaff_EBP + -0x18) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(unaff_EBP + -0x18))(1);
  }
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_007dd9e0(*(LPVOID *)(unaff_EBP + -0x30));
  return 0x446bd2;
}


