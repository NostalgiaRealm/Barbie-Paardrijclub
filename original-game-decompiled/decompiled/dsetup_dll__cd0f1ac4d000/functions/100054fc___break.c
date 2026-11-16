
/* ==== __break @ 100054fc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100054fc-100054fc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


