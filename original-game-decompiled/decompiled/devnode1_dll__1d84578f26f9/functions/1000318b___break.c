
/* ==== __break @ 1000318b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000318b-1000318b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


