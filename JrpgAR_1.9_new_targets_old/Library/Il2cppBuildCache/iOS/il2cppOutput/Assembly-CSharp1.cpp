#include "pch-cpp.hpp"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif


#include <limits>
#include <stdint.h>


template <typename T1>
struct VirtualActionInvoker1
{
	typedef void (*Action)(void*, T1, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};
template <typename R>
struct VirtualFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};

// System.Action`1<TMPro.TMP_TextInfo>
struct Action_1_tB93AB717F9D419A1BEC832FF76E74EAA32184CC1;
// System.Collections.Generic.Dictionary`2<System.Int32,System.Int32>
struct Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180;
// System.Func`3<System.Int32,System.String,TMPro.TMP_FontAsset>
struct Func_3_tC721DF8CDD07ED66A4833A19A2ED2302608C906C;
// System.Func`3<System.Int32,System.String,TMPro.TMP_SpriteAsset>
struct Func_3_t6F6D9932638EA1A5A45303C6626C818C25D164E5;
// System.Collections.Generic.List`1<UnityEngine.CanvasGroup>
struct List_1_t2CDCA768E7F493F5EDEBC75AEB200FD621354E35;
// System.Collections.Generic.List`1<UnityEngine.UI.Image>
struct List_1_tE6BB71ABF15905EFA2BE92C38A2716547AEADB19;
// System.Collections.Generic.Queue`1<System.Object>
struct Queue_1_tE9EF546915795972C3BFD68FBB8FA859D3BAF3B5;
// System.Collections.Generic.Queue`1<System.String>
struct Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31;
// UnityEngine.UI.CoroutineTween.TweenRunner`1<UnityEngine.UI.CoroutineTween.ColorTween>
struct TweenRunner_1_t5BB0582F926E75E2FE795492679A6CF55A4B4BC4;
// TMPro.TMP_TextProcessingStack`1<System.Int32>[]
struct TMP_TextProcessingStack_1U5BU5D_t08293E0BB072311BB96170F351D1083BCA97B9B2;
// System.Byte[]
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
// System.Char[]
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
// UnityEngine.Color32[]
struct Color32U5BU5D_t38116C3E91765C4C5726CE12C77FAD7F9F737259;
// System.Decimal[]
struct DecimalU5BU5D_t93BA0C88FA80728F73B792EE1A5199D0C060B615;
// TMPro.FontWeight[]
struct FontWeightU5BU5D_t2A406B5BAB0DD0F06E7F1773DB062E4AF98067BA;
// TMPro.HighlightState[]
struct HighlightStateU5BU5D_tA878A0AF1F4F52882ACD29515AADC277EE135622;
// TMPro.HorizontalAlignmentOptions[]
struct HorizontalAlignmentOptionsU5BU5D_t4D185662282BFB910D8B9A8199E91578E9422658;
// System.Int32[]
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C;
// System.IntPtr[]
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
// UnityEngine.Material[]
struct MaterialU5BU5D_t2B1D11C42DB07A4400C0535F92DBB87A2E346D3D;
// TMPro.MaterialReference[]
struct MaterialReferenceU5BU5D_t7491D335AB3E3E13CE9C0F5E931F396F6A02E1F2;
// System.Object[]
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918;
// TMPro.RichTextTagAttribute[]
struct RichTextTagAttributeU5BU5D_t5816316EFD8F59DBC30B9F88E15828C564E47B6D;
// UnityEngine.UI.Selectable[]
struct SelectableU5BU5D_t4160E135F02A40F75A63F787D36F31FEC6FE91A9;
// System.Single[]
struct SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C;
// Sound[]
struct SoundU5BU5D_t72FB050B36D0242C25330F8F4AC115C91598A1F5;
// System.Diagnostics.StackTrace[]
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
// System.String[]
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248;
// TMPro.TMP_CharacterInfo[]
struct TMP_CharacterInfoU5BU5D_t297D56FCF66DAA99D8FEA7C30F9F3926902C5B99;
// TMPro.TMP_ColorGradient[]
struct TMP_ColorGradientU5BU5D_t2F65E8C42F268DFF33BB1392D94BCF5B5087308A;
// System.UInt32[]
struct UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA;
// UnityEngine.Vector2[]
struct Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA;
// UnityEngine.Vector3[]
struct Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C;
// TMPro.WordWrapState[]
struct WordWrapStateU5BU5D_t473D59C9DBCC949CE72EF1EB471CBA152A6CEAC9;
// TMPro.TMP_Text/UnicodeChar[]
struct UnicodeCharU5BU5D_t67F27D09F8EB28D2C42DFF16FE60054F157012F5;
// UnityEngine.UI.AnimationTriggers
struct AnimationTriggers_tA0DC06F89C5280C6DD972F6F4C8A56D7F4F79074;
// UnityEngine.Animator
struct Animator_t8A52E42AE54F76681838FE9E632683EF3952E883;
// UnityEngine.AudioClip
struct AudioClip_t5D272C4EB4F2D3ED49F1C346DEA373CF6D585F20;
// AudioManager
struct AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B;
// UnityEngine.AudioSource
struct AudioSource_t871AC2272F896738252F04EE949AEF5B241D3299;
// BattleHUD
struct BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8;
// BattleSystemLevelTwo
struct BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8;
// UnityEngine.Behaviour
struct Behaviour_t01970CFBBA658497AE30F311C447DB0440BAB7FA;
// UnityEngine.UI.Button
struct Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098;
// Buttons
struct Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473;
// UnityEngine.Canvas
struct Canvas_t2DB4CEFDFF732884866C83F11ABF75F5AE8FFB26;
// UnityEngine.CanvasRenderer
struct CanvasRenderer_tAB9A55A976C4E3B2B37D0CE5616E5685A8B43860;
// UnityEngine.Component
struct Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3;
// UnityEngine.Coroutine
struct Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B;
// Dialog
struct Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972;
// DialogManager
struct DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2;
// DialogTrigger
struct DialogTrigger_t79B873E05B1A52CE61BB0935A3F6E9DDC7E377A6;
// UnityEngine.GameObject
struct GameObject_t76FEDD663AB33C991A9C9A23129337651094216F;
// UnityEngine.UI.Graphic
struct Graphic_tCBFCA4585A19E2B75465AECFEAC43F4016BF7931;
// System.Collections.IDictionary
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
// System.Collections.IEnumerator
struct IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA;
// TMPro.ITextPreprocessor
struct ITextPreprocessor_tDBB49C8B68D7B80E8D233B9D9666C43981EFAAB9;
// UnityEngine.UI.Image
struct Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E;
// UnityEngine.UI.LayoutElement
struct LayoutElement_tB1F24CC11AF4AA87015C8D8EE06D22349C5BF40A;
// UnityEngine.Material
struct Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3;
// UnityEngine.Mesh
struct Mesh_t6D9C539763A09BC2B12AEAEF36F6DFFC98AE63D4;
// UnityEngine.MonoBehaviour
struct MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71;
// System.NotSupportedException
struct NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A;
// UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C;
// UnityEngine.UI.RectMask2D
struct RectMask2D_tACF92BE999C791A665BD1ADEABF5BCEB82846670;
// UnityEngine.RectTransform
struct RectTransform_t6C5DA5E41A89E0F488B001E45E58963480E543A5;
// System.Runtime.Serialization.SafeSerializationManager
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
// UnityEngine.UI.Selectable
struct Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712;
// UnityEngine.UI.Slider
struct Slider_t87EA570E3D6556CABF57456C2F3873FFD86E652F;
// Sound
struct Sound_t06FB644265ECCFDDC2E12D87F6111B3760FC17A0;
// UnityEngine.Sprite
struct Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99;
// System.String
struct String_t;
// TMPro.TMP_Character
struct TMP_Character_t7D37A55EF1A9FF6D0BFE6D50E86A00F80E7FAF35;
// TMPro.TMP_ColorGradient
struct TMP_ColorGradient_t17B51752B4E9499A1FF7D875DCEC1D15A0F4AEBB;
// TMPro.TMP_FontAsset
struct TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160;
// TMPro.TMP_SpriteAnimator
struct TMP_SpriteAnimator_t2E0F016A61CA343E3222FF51E7CF0E53F9F256E4;
// TMPro.TMP_SpriteAsset
struct TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39;
// TMPro.TMP_Style
struct TMP_Style_tA9E5B1B35EBFE24EF980CEA03251B638282E120C;
// TMPro.TMP_StyleSheet
struct TMP_StyleSheet_t70C71699F5CB2D855C361DBB78A44C901236C859;
// TMPro.TMP_Text
struct TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9;
// TMPro.TMP_TextElement
struct TMP_TextElement_t262A55214F712D4274485ABE5676E5254B84D0A5;
// TMPro.TMP_TextInfo
struct TMP_TextInfo_t09A8E906329422C3F0C059876801DD695B8D524D;
// UnityEngine.Texture2D
struct Texture2D_tE6505BC111DD8A424A9DBE8E05D7D09E11FFFCF4;
// TrainingDialogManager
struct TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC;
// TrainingDialogTrigger
struct TrainingDialogTrigger_tF127C54FA18BF1EEAADBB6AD2AAAA364F6639F43;
// TrainingSystem
struct TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4;
// UnityEngine.Transform
struct Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1;
// Unit
struct Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867;
// UnityEngine.Events.UnityAction
struct UnityAction_t11A1F3B953B365C072A5DCC32677EE1796A962A7;
// UnityEngine.UI.VertexHelper
struct VertexHelper_tB905FCB02AE67CBEE5F265FE37A5938FC5D136FE;
// System.Void
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;
// UnityEngine.WaitForSeconds
struct WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3;
// BattleSystemLevelTwo/<EnemyTurn>d__64
struct U3CEnemyTurnU3Ed__64_t03EF53D4E183BCC13F1EFF768F7F26D08CE439D0;
// BattleSystemLevelTwo/<PlayerAttack>d__70
struct U3CPlayerAttackU3Ed__70_tD3DA6648FCA38C3AF878FB8AB95124DB6D3F412B;
// BattleSystemLevelTwo/<PlayerBlock>d__72
struct U3CPlayerBlockU3Ed__72_tF63E1FC059F8F0C65884923BCA6A04855868F0F3;
// BattleSystemLevelTwo/<PlayerHeal>d__71
struct U3CPlayerHealU3Ed__71_tE9D8B643747590A3133A02B5539E0BE6439E30BF;
// BattleSystemLevelTwo/<PlayerVanish>d__73
struct U3CPlayerVanishU3Ed__73_t8959D52FB28A9BDFDA6B2F65915041A20A8B48AD;
// UnityEngine.UI.Button/ButtonClickedEvent
struct ButtonClickedEvent_t8EA72E90B3BD1392FB3B3EF167D5121C23569E4C;
// DialogManager/<TypeSentence>d__8
struct U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408;
// UnityEngine.UI.MaskableGraphic/CullStateChangedEvent
struct CullStateChangedEvent_t6073CD0D951EC1256BF74B8F9107D68FC89B99B8;
// TrainingDialogManager/<TypeSentence>d__9
struct U3CTypeSentenceU3Ed__9_t1B2EAAF7F0D76122B69B68FEE747935D71E37B54;
// TrainingSystem/<EnemyTurn>d__43
struct U3CEnemyTurnU3Ed__43_tF4E52E0D72D0F4DADBA58602BCBBA649BD686BB2;
// TrainingSystem/<PlayerAttack>d__49
struct U3CPlayerAttackU3Ed__49_t5C50CAD3D3CC9AADC3EA7803951F6C9F6ADA9C06;
// TrainingSystem/<PlayerBlock>d__51
struct U3CPlayerBlockU3Ed__51_t1CC54632824D21CB608320C278FB99486E271E7E;
// TrainingSystem/<PlayerHeal>d__50
struct U3CPlayerHealU3Ed__50_tD1D83CD724AAE5A160D61E1CF427F9CBFD511816;
// TrainingSystem/<PlayerVanish>d__52
struct U3CPlayerVanishU3Ed__52_t87A27D2016FAD703FB24E9D3A3A84798FE4285E3;
// TrainingSystem/<SetupBattle>d__42
struct U3CSetupBattleU3Ed__42_t5FAB2A18BFC505EBA0EECD4446400F1F55F596C3;

IL2CPP_EXTERN_C RuntimeClass* IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CEnemyTurnU3Ed__43_tF4E52E0D72D0F4DADBA58602BCBBA649BD686BB2_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPlayerAttackU3Ed__49_t5C50CAD3D3CC9AADC3EA7803951F6C9F6ADA9C06_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPlayerBlockU3Ed__51_t1CC54632824D21CB608320C278FB99486E271E7E_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPlayerHealU3Ed__50_tD1D83CD724AAE5A160D61E1CF427F9CBFD511816_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPlayerVanishU3Ed__52_t87A27D2016FAD703FB24E9D3A3A84798FE4285E3_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CSetupBattleU3Ed__42_t5FAB2A18BFC505EBA0EECD4446400F1F55F596C3_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CTypeSentenceU3Ed__9_t1B2EAAF7F0D76122B69B68FEE747935D71E37B54_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral0C7B484C2826E14DBB51DB221E2B71C758AA1D17;
IL2CPP_EXTERN_C String_t* _stringLiteral18B2CDA06B7D06F6F35C2BEC6FADF8301D6EA460;
IL2CPP_EXTERN_C String_t* _stringLiteral248373417C81B394CCB4BDE43EF5B289664ED55E;
IL2CPP_EXTERN_C String_t* _stringLiteral449864A767F1BA0B742473CF30AD9BE8F7A2848E;
IL2CPP_EXTERN_C String_t* _stringLiteral4D20E6E7BB2152E0633CC878C78A584F0DBB74AA;
IL2CPP_EXTERN_C String_t* _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A;
IL2CPP_EXTERN_C String_t* _stringLiteral5BBA5B50F9616AEF3B7677D007DDAF8112500D5D;
IL2CPP_EXTERN_C String_t* _stringLiteral5E83B554F6EFDD377C59AE0FFCB8F1ABA2687B20;
IL2CPP_EXTERN_C String_t* _stringLiteral662A53F1C90B773F155FE55D548FB8EAA36A4FCD;
IL2CPP_EXTERN_C String_t* _stringLiteral6E2326DF2C19926364CBA96A4CCC104010D5D408;
IL2CPP_EXTERN_C String_t* _stringLiteral824626592D291FB2876F44A90E4F32DF5127CA49;
IL2CPP_EXTERN_C String_t* _stringLiteral83771CDF0A8745403F26FC77F8897A799D3D717A;
IL2CPP_EXTERN_C String_t* _stringLiteral85B872DD5FB86806E165614B1850A41DDF74532F;
IL2CPP_EXTERN_C String_t* _stringLiteral948BE3B9A95E1E4B49AB90FFEAEC9C4441E11BE0;
IL2CPP_EXTERN_C String_t* _stringLiteral9C4A6782B9F60A0AEC08288BF5B6F1AC750A13E4;
IL2CPP_EXTERN_C String_t* _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9;
IL2CPP_EXTERN_C String_t* _stringLiteral9CB3EF87DFB17BE3B975900F8C42600AC85A058C;
IL2CPP_EXTERN_C String_t* _stringLiteralAC88FF61ECFA7F289E5B7F7E7ACA084D68031579;
IL2CPP_EXTERN_C String_t* _stringLiteralAF21751F694B4474071AE18EF40CB53B9C1F8464;
IL2CPP_EXTERN_C String_t* _stringLiteralB3EDA4B51FD2EF46EF8F85B7A9A675525465879A;
IL2CPP_EXTERN_C String_t* _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD;
IL2CPP_EXTERN_C String_t* _stringLiteralBFCE723C606874BA0C838FC32E199583F79860D9;
IL2CPP_EXTERN_C String_t* _stringLiteralC4F3069C378841C9A2D1FB9A3E05A5A1F926A9B7;
IL2CPP_EXTERN_C String_t* _stringLiteralCF008A14FE7ED4E4C67E51FEAAF94A288A4CF16F;
IL2CPP_EXTERN_C String_t* _stringLiteralCF42F263136626BE4231ADA1BBB9E76026932344;
IL2CPP_EXTERN_C String_t* _stringLiteralCFDA001C9CA6ECAEB4820100D24A3D9C00266F62;
IL2CPP_EXTERN_C String_t* _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A;
IL2CPP_EXTERN_C String_t* _stringLiteralDA39A3EE5E6B4B0D3255BFEF95601890AFD80709;
IL2CPP_EXTERN_C String_t* _stringLiteralE4A86CBD80181FFC35E9E2E4EB447A853A9F14F9;
IL2CPP_EXTERN_C String_t* _stringLiteralE5385049B4B314E13CB10272704DD2FA091FE90C;
IL2CPP_EXTERN_C String_t* _stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13;
IL2CPP_EXTERN_C String_t* _stringLiteralEA1ACE79C77D3057CF55A016AF9194145DECCEF2;
IL2CPP_EXTERN_C String_t* _stringLiteralF736B7CAC21C8652E4814739DFB6D69227329B89;
IL2CPP_EXTERN_C String_t* _stringLiteralFC836B15FF7BF5BAC4C6BCA94492335EAFEE3197;
IL2CPP_EXTERN_C String_t* _stringLiteralFF2C0F141295326FB2DA04432363D518914D6CB0;
IL2CPP_EXTERN_C const RuntimeMethod* GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Object_FindObjectOfType_TisDialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2_mAFB924D6C7C4715ECD45FE1973E6594647CEC4E5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m5BFBCD2CE8475655DECE701CD10E0F0D5249CEBE_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m002192C406088F7BA156339AAA9B1BB5D69BE934_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Queue_1_Clear_m2940241A954390D7F98892868E94AB370C13EF25_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Queue_1_Dequeue_mD1CC66D4AA0E4AA615FBD01B897BCB42EE89E9DB_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Queue_1_Enqueue_mE91EF674187E035F117B16FDF3B5F0815BD67832_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Queue_1__ctor_mDDCE4EE6A52F7D218F7DD54BDA1F1649606C70AE_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Queue_1_get_Count_m4764E86DDE9F43FD517EF8675D1240B9B4A41B5D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CEnemyTurnU3Ed__43_System_Collections_IEnumerator_Reset_m6549CCDB0633DE14DAB143F733B62025A7BF59D1_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CEnemyTurnU3Ed__64_System_Collections_IEnumerator_Reset_m79B90A23539BBAA9AB350EE8E304D70642C42656_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPlayerAttackU3Ed__49_System_Collections_IEnumerator_Reset_m10A40C0A73B596277EF8A5E26A674D2EBC2D66A1_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPlayerAttackU3Ed__70_System_Collections_IEnumerator_Reset_m1CBA7AF296973C4F67D235E2AF9629D3A23CD2C1_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPlayerBlockU3Ed__51_System_Collections_IEnumerator_Reset_m3CBB35272C4B0D1F32CB7960587303D62720C54E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPlayerBlockU3Ed__72_System_Collections_IEnumerator_Reset_m0443601EFE5C18E78A95778D8B303BF073CD3599_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPlayerHealU3Ed__50_System_Collections_IEnumerator_Reset_m5E84DBE94462AD00FAD2C6B51D0BCDE4789093AE_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPlayerHealU3Ed__71_System_Collections_IEnumerator_Reset_m6A3F987CC0E2D99FF9F3B2434D38B0E69F51A1AF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPlayerVanishU3Ed__52_System_Collections_IEnumerator_Reset_mF0AD0941D676206FD3C54356A049AB7E8BAE15D7_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CPlayerVanishU3Ed__73_System_Collections_IEnumerator_Reset_m90BE94348FF06EA641A174C43E786053B3F84B93_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CSetupBattleU3Ed__42_System_Collections_IEnumerator_Reset_m4685ABBB2B42B839AFD1302E4115319F63B0FE3D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CTypeSentenceU3Ed__8_System_Collections_IEnumerator_Reset_m8911D457B5AAC49443AE0D752B54545F6993A073_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CTypeSentenceU3Ed__9_System_Collections_IEnumerator_Reset_m5EF58D3052AF689DCB86CA2DC9C402CFBFB61C46_RuntimeMethod_var;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// System.Collections.Generic.Queue`1<System.Object>
struct Queue_1_tE9EF546915795972C3BFD68FBB8FA859D3BAF3B5  : public RuntimeObject
{
	// T[] System.Collections.Generic.Queue`1::_array
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ____array_0;
	// System.Int32 System.Collections.Generic.Queue`1::_head
	int32_t ____head_1;
	// System.Int32 System.Collections.Generic.Queue`1::_tail
	int32_t ____tail_2;
	// System.Int32 System.Collections.Generic.Queue`1::_size
	int32_t ____size_3;
	// System.Int32 System.Collections.Generic.Queue`1::_version
	int32_t ____version_4;
	// System.Object System.Collections.Generic.Queue`1::_syncRoot
	RuntimeObject* ____syncRoot_5;
};

// System.Collections.Generic.Queue`1<System.String>
struct Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31  : public RuntimeObject
{
	// T[] System.Collections.Generic.Queue`1::_array
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ____array_0;
	// System.Int32 System.Collections.Generic.Queue`1::_head
	int32_t ____head_1;
	// System.Int32 System.Collections.Generic.Queue`1::_tail
	int32_t ____tail_2;
	// System.Int32 System.Collections.Generic.Queue`1::_size
	int32_t ____size_3;
	// System.Int32 System.Collections.Generic.Queue`1::_version
	int32_t ____version_4;
	// System.Object System.Collections.Generic.Queue`1::_syncRoot
	RuntimeObject* ____syncRoot_5;
};
struct Il2CppArrayBounds;

// Dialog
struct Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972  : public RuntimeObject
{
	// System.String Dialog::name
	String_t* ___name_0;
	// System.String[] Dialog::sentences
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ___sentences_1;
};

// IsLevelUp
struct IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95  : public RuntimeObject
{
};

struct IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields
{
	// System.Int32 IsLevelUp::isMageUp
	int32_t ___isMageUp_0;
	// System.Int32 IsLevelUp::isWarriorUp
	int32_t ___isWarriorUp_1;
	// System.Int32 IsLevelUp::isThiefUp
	int32_t ___isThiefUp_2;
};

// Sound
struct Sound_t06FB644265ECCFDDC2E12D87F6111B3760FC17A0  : public RuntimeObject
{
	// System.String Sound::name
	String_t* ___name_0;
	// UnityEngine.AudioClip Sound::clip
	AudioClip_t5D272C4EB4F2D3ED49F1C346DEA373CF6D585F20* ___clip_1;
	// System.Single Sound::volume
	float ___volume_2;
	// System.Single Sound::pitch
	float ___pitch_3;
	// System.Boolean Sound::loop
	bool ___loop_4;
	// UnityEngine.AudioSource Sound::source
	AudioSource_t871AC2272F896738252F04EE949AEF5B241D3299* ___source_5;
};

// System.String
struct String_t  : public RuntimeObject
{
	// System.Int32 System.String::_stringLength
	int32_t ____stringLength_4;
	// System.Char System.String::_firstChar
	Il2CppChar ____firstChar_5;
};

struct String_t_StaticFields
{
	// System.String System.String::Empty
	String_t* ___Empty_6;
};

// System.ValueType
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F  : public RuntimeObject
{
};
// Native definition for P/Invoke marshalling of System.ValueType
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_pinvoke
{
};
// Native definition for COM marshalling of System.ValueType
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_com
{
};

// UnityEngine.YieldInstruction
struct YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D  : public RuntimeObject
{
};
// Native definition for P/Invoke marshalling of UnityEngine.YieldInstruction
struct YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D_marshaled_pinvoke
{
};
// Native definition for COM marshalling of UnityEngine.YieldInstruction
struct YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D_marshaled_com
{
};

// BattleSystemLevelTwo/<EnemyTurn>d__64
struct U3CEnemyTurnU3Ed__64_t03EF53D4E183BCC13F1EFF768F7F26D08CE439D0  : public RuntimeObject
{
	// System.Int32 BattleSystemLevelTwo/<EnemyTurn>d__64::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object BattleSystemLevelTwo/<EnemyTurn>d__64::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// BattleSystemLevelTwo BattleSystemLevelTwo/<EnemyTurn>d__64::<>4__this
	BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* ___U3CU3E4__this_2;
	// System.Boolean BattleSystemLevelTwo/<EnemyTurn>d__64::<isDead>5__1
	bool ___U3CisDeadU3E5__1_3;
	// System.Boolean BattleSystemLevelTwo/<EnemyTurn>d__64::<isDed>5__2
	bool ___U3CisDedU3E5__2_4;
	// System.Boolean BattleSystemLevelTwo/<EnemyTurn>d__64::<isDead>5__3
	bool ___U3CisDeadU3E5__3_5;
	// System.Boolean BattleSystemLevelTwo/<EnemyTurn>d__64::<isDead>5__4
	bool ___U3CisDeadU3E5__4_6;
	// System.Boolean BattleSystemLevelTwo/<EnemyTurn>d__64::<isDed>5__5
	bool ___U3CisDedU3E5__5_7;
	// System.Boolean BattleSystemLevelTwo/<EnemyTurn>d__64::<isDead>5__6
	bool ___U3CisDeadU3E5__6_8;
};

// BattleSystemLevelTwo/<PlayerAttack>d__70
struct U3CPlayerAttackU3Ed__70_tD3DA6648FCA38C3AF878FB8AB95124DB6D3F412B  : public RuntimeObject
{
	// System.Int32 BattleSystemLevelTwo/<PlayerAttack>d__70::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object BattleSystemLevelTwo/<PlayerAttack>d__70::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// BattleSystemLevelTwo BattleSystemLevelTwo/<PlayerAttack>d__70::<>4__this
	BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* ___U3CU3E4__this_2;
	// System.Boolean BattleSystemLevelTwo/<PlayerAttack>d__70::<isDead>5__1
	bool ___U3CisDeadU3E5__1_3;
	// System.Boolean BattleSystemLevelTwo/<PlayerAttack>d__70::<isDead>5__2
	bool ___U3CisDeadU3E5__2_4;
	// System.Boolean BattleSystemLevelTwo/<PlayerAttack>d__70::<isDead>5__3
	bool ___U3CisDeadU3E5__3_5;
	// System.Boolean BattleSystemLevelTwo/<PlayerAttack>d__70::<isDead>5__4
	bool ___U3CisDeadU3E5__4_6;
	// System.Boolean BattleSystemLevelTwo/<PlayerAttack>d__70::<isDead>5__5
	bool ___U3CisDeadU3E5__5_7;
	// System.Boolean BattleSystemLevelTwo/<PlayerAttack>d__70::<isDead>5__6
	bool ___U3CisDeadU3E5__6_8;
};

// BattleSystemLevelTwo/<PlayerBlock>d__72
struct U3CPlayerBlockU3Ed__72_tF63E1FC059F8F0C65884923BCA6A04855868F0F3  : public RuntimeObject
{
	// System.Int32 BattleSystemLevelTwo/<PlayerBlock>d__72::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object BattleSystemLevelTwo/<PlayerBlock>d__72::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// BattleSystemLevelTwo BattleSystemLevelTwo/<PlayerBlock>d__72::<>4__this
	BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* ___U3CU3E4__this_2;
};

// BattleSystemLevelTwo/<PlayerHeal>d__71
struct U3CPlayerHealU3Ed__71_tE9D8B643747590A3133A02B5539E0BE6439E30BF  : public RuntimeObject
{
	// System.Int32 BattleSystemLevelTwo/<PlayerHeal>d__71::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object BattleSystemLevelTwo/<PlayerHeal>d__71::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// BattleSystemLevelTwo BattleSystemLevelTwo/<PlayerHeal>d__71::<>4__this
	BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* ___U3CU3E4__this_2;
};

// BattleSystemLevelTwo/<PlayerVanish>d__73
struct U3CPlayerVanishU3Ed__73_t8959D52FB28A9BDFDA6B2F65915041A20A8B48AD  : public RuntimeObject
{
	// System.Int32 BattleSystemLevelTwo/<PlayerVanish>d__73::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object BattleSystemLevelTwo/<PlayerVanish>d__73::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// BattleSystemLevelTwo BattleSystemLevelTwo/<PlayerVanish>d__73::<>4__this
	BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* ___U3CU3E4__this_2;
};

// DialogManager/<TypeSentence>d__8
struct U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408  : public RuntimeObject
{
	// System.Int32 DialogManager/<TypeSentence>d__8::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object DialogManager/<TypeSentence>d__8::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// System.String DialogManager/<TypeSentence>d__8::sentence
	String_t* ___sentence_2;
	// DialogManager DialogManager/<TypeSentence>d__8::<>4__this
	DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* ___U3CU3E4__this_3;
	// System.Char[] DialogManager/<TypeSentence>d__8::<>s__1
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___U3CU3Es__1_4;
	// System.Int32 DialogManager/<TypeSentence>d__8::<>s__2
	int32_t ___U3CU3Es__2_5;
	// System.Char DialogManager/<TypeSentence>d__8::<letter>5__3
	Il2CppChar ___U3CletterU3E5__3_6;
};

// TrainingDialogManager/<TypeSentence>d__9
struct U3CTypeSentenceU3Ed__9_t1B2EAAF7F0D76122B69B68FEE747935D71E37B54  : public RuntimeObject
{
	// System.Int32 TrainingDialogManager/<TypeSentence>d__9::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object TrainingDialogManager/<TypeSentence>d__9::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// System.String TrainingDialogManager/<TypeSentence>d__9::sentence
	String_t* ___sentence_2;
	// TrainingDialogManager TrainingDialogManager/<TypeSentence>d__9::<>4__this
	TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* ___U3CU3E4__this_3;
	// System.Char[] TrainingDialogManager/<TypeSentence>d__9::<>s__1
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___U3CU3Es__1_4;
	// System.Int32 TrainingDialogManager/<TypeSentence>d__9::<>s__2
	int32_t ___U3CU3Es__2_5;
	// System.Char TrainingDialogManager/<TypeSentence>d__9::<letter>5__3
	Il2CppChar ___U3CletterU3E5__3_6;
};

// TrainingSystem/<EnemyTurn>d__43
struct U3CEnemyTurnU3Ed__43_tF4E52E0D72D0F4DADBA58602BCBBA649BD686BB2  : public RuntimeObject
{
	// System.Int32 TrainingSystem/<EnemyTurn>d__43::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object TrainingSystem/<EnemyTurn>d__43::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// TrainingSystem TrainingSystem/<EnemyTurn>d__43::<>4__this
	TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* ___U3CU3E4__this_2;
	// System.Boolean TrainingSystem/<EnemyTurn>d__43::<isDead>5__1
	bool ___U3CisDeadU3E5__1_3;
	// System.Boolean TrainingSystem/<EnemyTurn>d__43::<isDead>5__2
	bool ___U3CisDeadU3E5__2_4;
	// System.Boolean TrainingSystem/<EnemyTurn>d__43::<isDead>5__3
	bool ___U3CisDeadU3E5__3_5;
	// System.Boolean TrainingSystem/<EnemyTurn>d__43::<isDead>5__4
	bool ___U3CisDeadU3E5__4_6;
	// System.Boolean TrainingSystem/<EnemyTurn>d__43::<isDead>5__5
	bool ___U3CisDeadU3E5__5_7;
};

// TrainingSystem/<PlayerAttack>d__49
struct U3CPlayerAttackU3Ed__49_t5C50CAD3D3CC9AADC3EA7803951F6C9F6ADA9C06  : public RuntimeObject
{
	// System.Int32 TrainingSystem/<PlayerAttack>d__49::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object TrainingSystem/<PlayerAttack>d__49::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// TrainingSystem TrainingSystem/<PlayerAttack>d__49::<>4__this
	TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* ___U3CU3E4__this_2;
	// System.Boolean TrainingSystem/<PlayerAttack>d__49::<isDead>5__1
	bool ___U3CisDeadU3E5__1_3;
	// System.Boolean TrainingSystem/<PlayerAttack>d__49::<isDead>5__2
	bool ___U3CisDeadU3E5__2_4;
	// System.Boolean TrainingSystem/<PlayerAttack>d__49::<isDead>5__3
	bool ___U3CisDeadU3E5__3_5;
};

// TrainingSystem/<PlayerBlock>d__51
struct U3CPlayerBlockU3Ed__51_t1CC54632824D21CB608320C278FB99486E271E7E  : public RuntimeObject
{
	// System.Int32 TrainingSystem/<PlayerBlock>d__51::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object TrainingSystem/<PlayerBlock>d__51::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// TrainingSystem TrainingSystem/<PlayerBlock>d__51::<>4__this
	TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* ___U3CU3E4__this_2;
};

// TrainingSystem/<PlayerHeal>d__50
struct U3CPlayerHealU3Ed__50_tD1D83CD724AAE5A160D61E1CF427F9CBFD511816  : public RuntimeObject
{
	// System.Int32 TrainingSystem/<PlayerHeal>d__50::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object TrainingSystem/<PlayerHeal>d__50::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// TrainingSystem TrainingSystem/<PlayerHeal>d__50::<>4__this
	TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* ___U3CU3E4__this_2;
};

// TrainingSystem/<PlayerVanish>d__52
struct U3CPlayerVanishU3Ed__52_t87A27D2016FAD703FB24E9D3A3A84798FE4285E3  : public RuntimeObject
{
	// System.Int32 TrainingSystem/<PlayerVanish>d__52::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object TrainingSystem/<PlayerVanish>d__52::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// TrainingSystem TrainingSystem/<PlayerVanish>d__52::<>4__this
	TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* ___U3CU3E4__this_2;
};

// TrainingSystem/<SetupBattle>d__42
struct U3CSetupBattleU3Ed__42_t5FAB2A18BFC505EBA0EECD4446400F1F55F596C3  : public RuntimeObject
{
	// System.Int32 TrainingSystem/<SetupBattle>d__42::<>1__state
	int32_t ___U3CU3E1__state_0;
	// System.Object TrainingSystem/<SetupBattle>d__42::<>2__current
	RuntimeObject* ___U3CU3E2__current_1;
	// TrainingSystem TrainingSystem/<SetupBattle>d__42::<>4__this
	TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* ___U3CU3E4__this_2;
	// UnityEngine.GameObject TrainingSystem/<SetupBattle>d__42::<mageGO>5__1
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___U3CmageGOU3E5__1_3;
	// UnityEngine.GameObject TrainingSystem/<SetupBattle>d__42::<sorcererGO>5__2
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___U3CsorcererGOU3E5__2_4;
	// UnityEngine.GameObject TrainingSystem/<SetupBattle>d__42::<warriorGO>5__3
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___U3CwarriorGOU3E5__3_5;
	// UnityEngine.GameObject TrainingSystem/<SetupBattle>d__42::<spiderOneGO>5__4
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___U3CspiderOneGOU3E5__4_6;
	// UnityEngine.GameObject TrainingSystem/<SetupBattle>d__42::<thiefGO>5__5
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___U3CthiefGOU3E5__5_7;
	// UnityEngine.GameObject TrainingSystem/<SetupBattle>d__42::<spiderTwoGO>5__6
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___U3CspiderTwoGOU3E5__6_8;
};

// TMPro.TMP_TextProcessingStack`1<System.Int32>
struct TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	int32_t ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// TMPro.TMP_TextProcessingStack`1<System.Single>
struct TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	float ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// TMPro.TMP_TextProcessingStack`1<TMPro.TMP_ColorGradient>
struct TMP_TextProcessingStack_1_tC8FAEB17246D3B171EFD11165A5761AE39B40D0C 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	TMP_ColorGradientU5BU5D_t2F65E8C42F268DFF33BB1392D94BCF5B5087308A* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	TMP_ColorGradient_t17B51752B4E9499A1FF7D875DCEC1D15A0F4AEBB* ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// System.Boolean
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	// System.Boolean System.Boolean::m_value
	bool ___m_value_0;
};

struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	// System.String System.Boolean::TrueString
	String_t* ___TrueString_5;
	// System.String System.Boolean::FalseString
	String_t* ___FalseString_6;
};

// System.Char
struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17 
{
	// System.Char System.Char::m_value
	Il2CppChar ___m_value_0;
};

struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17_StaticFields
{
	// System.Byte[] System.Char::s_categoryForLatin1
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___s_categoryForLatin1_3;
};

// UnityEngine.Color
struct Color_tD001788D726C3A7F1379BEED0260B9591F440C1F 
{
	// System.Single UnityEngine.Color::r
	float ___r_0;
	// System.Single UnityEngine.Color::g
	float ___g_1;
	// System.Single UnityEngine.Color::b
	float ___b_2;
	// System.Single UnityEngine.Color::a
	float ___a_3;
};

// UnityEngine.Color32
struct Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B 
{
	union
	{
		#pragma pack(push, tp, 1)
		struct
		{
			// System.Int32 UnityEngine.Color32::rgba
			int32_t ___rgba_0;
		};
		#pragma pack(pop, tp)
		struct
		{
			int32_t ___rgba_0_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			// System.Byte UnityEngine.Color32::r
			uint8_t ___r_1;
		};
		#pragma pack(pop, tp)
		struct
		{
			uint8_t ___r_1_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___g_2_OffsetPadding[1];
			// System.Byte UnityEngine.Color32::g
			uint8_t ___g_2;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___g_2_OffsetPadding_forAlignmentOnly[1];
			uint8_t ___g_2_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___b_3_OffsetPadding[2];
			// System.Byte UnityEngine.Color32::b
			uint8_t ___b_3;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___b_3_OffsetPadding_forAlignmentOnly[2];
			uint8_t ___b_3_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___a_4_OffsetPadding[3];
			// System.Byte UnityEngine.Color32::a
			uint8_t ___a_4;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___a_4_OffsetPadding_forAlignmentOnly[3];
			uint8_t ___a_4_forAlignmentOnly;
		};
	};
};

// System.Enum
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2  : public ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F
{
};

struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_StaticFields
{
	// System.Char[] System.Enum::enumSeperatorCharArray
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___enumSeperatorCharArray_0;
};
// Native definition for P/Invoke marshalling of System.Enum
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_pinvoke
{
};
// Native definition for COM marshalling of System.Enum
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_com
{
};

// System.Int32
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	// System.Int32 System.Int32::m_value
	int32_t ___m_value_0;
};

// System.IntPtr
struct IntPtr_t 
{
	// System.Void* System.IntPtr::m_value
	void* ___m_value_0;
};

struct IntPtr_t_StaticFields
{
	// System.IntPtr System.IntPtr::Zero
	intptr_t ___Zero_1;
};

// TMPro.MaterialReference
struct MaterialReference_tFD98FFFBBDF168028E637446C6676507186F4D0B 
{
	// System.Int32 TMPro.MaterialReference::index
	int32_t ___index_0;
	// TMPro.TMP_FontAsset TMPro.MaterialReference::fontAsset
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___fontAsset_1;
	// TMPro.TMP_SpriteAsset TMPro.MaterialReference::spriteAsset
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___spriteAsset_2;
	// UnityEngine.Material TMPro.MaterialReference::material
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material_3;
	// System.Boolean TMPro.MaterialReference::isDefaultMaterial
	bool ___isDefaultMaterial_4;
	// System.Boolean TMPro.MaterialReference::isFallbackMaterial
	bool ___isFallbackMaterial_5;
	// UnityEngine.Material TMPro.MaterialReference::fallbackMaterial
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___fallbackMaterial_6;
	// System.Single TMPro.MaterialReference::padding
	float ___padding_7;
	// System.Int32 TMPro.MaterialReference::referenceCount
	int32_t ___referenceCount_8;
};
// Native definition for P/Invoke marshalling of TMPro.MaterialReference
struct MaterialReference_tFD98FFFBBDF168028E637446C6676507186F4D0B_marshaled_pinvoke
{
	int32_t ___index_0;
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___fontAsset_1;
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___spriteAsset_2;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material_3;
	int32_t ___isDefaultMaterial_4;
	int32_t ___isFallbackMaterial_5;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___fallbackMaterial_6;
	float ___padding_7;
	int32_t ___referenceCount_8;
};
// Native definition for COM marshalling of TMPro.MaterialReference
struct MaterialReference_tFD98FFFBBDF168028E637446C6676507186F4D0B_marshaled_com
{
	int32_t ___index_0;
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___fontAsset_1;
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___spriteAsset_2;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material_3;
	int32_t ___isDefaultMaterial_4;
	int32_t ___isFallbackMaterial_5;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___fallbackMaterial_6;
	float ___padding_7;
	int32_t ___referenceCount_8;
};

// UnityEngine.Matrix4x4
struct Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6 
{
	// System.Single UnityEngine.Matrix4x4::m00
	float ___m00_0;
	// System.Single UnityEngine.Matrix4x4::m10
	float ___m10_1;
	// System.Single UnityEngine.Matrix4x4::m20
	float ___m20_2;
	// System.Single UnityEngine.Matrix4x4::m30
	float ___m30_3;
	// System.Single UnityEngine.Matrix4x4::m01
	float ___m01_4;
	// System.Single UnityEngine.Matrix4x4::m11
	float ___m11_5;
	// System.Single UnityEngine.Matrix4x4::m21
	float ___m21_6;
	// System.Single UnityEngine.Matrix4x4::m31
	float ___m31_7;
	// System.Single UnityEngine.Matrix4x4::m02
	float ___m02_8;
	// System.Single UnityEngine.Matrix4x4::m12
	float ___m12_9;
	// System.Single UnityEngine.Matrix4x4::m22
	float ___m22_10;
	// System.Single UnityEngine.Matrix4x4::m32
	float ___m32_11;
	// System.Single UnityEngine.Matrix4x4::m03
	float ___m03_12;
	// System.Single UnityEngine.Matrix4x4::m13
	float ___m13_13;
	// System.Single UnityEngine.Matrix4x4::m23
	float ___m23_14;
	// System.Single UnityEngine.Matrix4x4::m33
	float ___m33_15;
};

struct Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6_StaticFields
{
	// UnityEngine.Matrix4x4 UnityEngine.Matrix4x4::zeroMatrix
	Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6 ___zeroMatrix_16;
	// UnityEngine.Matrix4x4 UnityEngine.Matrix4x4::identityMatrix
	Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6 ___identityMatrix_17;
};

// UnityEngine.SceneManagement.Scene
struct Scene_tA1DC762B79745EB5140F054C884855B922318356 
{
	// System.Int32 UnityEngine.SceneManagement.Scene::m_Handle
	int32_t ___m_Handle_0;
};

// System.Single
struct Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C 
{
	// System.Single System.Single::m_value
	float ___m_value_0;
};

// UnityEngine.UI.SpriteState
struct SpriteState_tC8199570BE6337FB5C49347C97892B4222E5AACD 
{
	// UnityEngine.Sprite UnityEngine.UI.SpriteState::m_HighlightedSprite
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_HighlightedSprite_0;
	// UnityEngine.Sprite UnityEngine.UI.SpriteState::m_PressedSprite
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_PressedSprite_1;
	// UnityEngine.Sprite UnityEngine.UI.SpriteState::m_SelectedSprite
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_SelectedSprite_2;
	// UnityEngine.Sprite UnityEngine.UI.SpriteState::m_DisabledSprite
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_DisabledSprite_3;
};
// Native definition for P/Invoke marshalling of UnityEngine.UI.SpriteState
struct SpriteState_tC8199570BE6337FB5C49347C97892B4222E5AACD_marshaled_pinvoke
{
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_HighlightedSprite_0;
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_PressedSprite_1;
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_SelectedSprite_2;
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_DisabledSprite_3;
};
// Native definition for COM marshalling of UnityEngine.UI.SpriteState
struct SpriteState_tC8199570BE6337FB5C49347C97892B4222E5AACD_marshaled_com
{
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_HighlightedSprite_0;
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_PressedSprite_1;
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_SelectedSprite_2;
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_DisabledSprite_3;
};

// TMPro.TMP_FontStyleStack
struct TMP_FontStyleStack_t52885F172FADBC21346C835B5302167BDA8020DC 
{
	// System.Byte TMPro.TMP_FontStyleStack::bold
	uint8_t ___bold_0;
	// System.Byte TMPro.TMP_FontStyleStack::italic
	uint8_t ___italic_1;
	// System.Byte TMPro.TMP_FontStyleStack::underline
	uint8_t ___underline_2;
	// System.Byte TMPro.TMP_FontStyleStack::strikethrough
	uint8_t ___strikethrough_3;
	// System.Byte TMPro.TMP_FontStyleStack::highlight
	uint8_t ___highlight_4;
	// System.Byte TMPro.TMP_FontStyleStack::superscript
	uint8_t ___superscript_5;
	// System.Byte TMPro.TMP_FontStyleStack::subscript
	uint8_t ___subscript_6;
	// System.Byte TMPro.TMP_FontStyleStack::uppercase
	uint8_t ___uppercase_7;
	// System.Byte TMPro.TMP_FontStyleStack::lowercase
	uint8_t ___lowercase_8;
	// System.Byte TMPro.TMP_FontStyleStack::smallcaps
	uint8_t ___smallcaps_9;
};

// TMPro.TMP_Offset
struct TMP_Offset_t2262BE4E87D9662487777FF8FFE1B17B0E4438C6 
{
	// System.Single TMPro.TMP_Offset::m_Left
	float ___m_Left_0;
	// System.Single TMPro.TMP_Offset::m_Right
	float ___m_Right_1;
	// System.Single TMPro.TMP_Offset::m_Top
	float ___m_Top_2;
	// System.Single TMPro.TMP_Offset::m_Bottom
	float ___m_Bottom_3;
};

struct TMP_Offset_t2262BE4E87D9662487777FF8FFE1B17B0E4438C6_StaticFields
{
	// TMPro.TMP_Offset TMPro.TMP_Offset::k_ZeroOffset
	TMP_Offset_t2262BE4E87D9662487777FF8FFE1B17B0E4438C6 ___k_ZeroOffset_4;
};

// UnityEngine.Vector2
struct Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 
{
	// System.Single UnityEngine.Vector2::x
	float ___x_0;
	// System.Single UnityEngine.Vector2::y
	float ___y_1;
};

struct Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_StaticFields
{
	// UnityEngine.Vector2 UnityEngine.Vector2::zeroVector
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___zeroVector_2;
	// UnityEngine.Vector2 UnityEngine.Vector2::oneVector
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___oneVector_3;
	// UnityEngine.Vector2 UnityEngine.Vector2::upVector
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___upVector_4;
	// UnityEngine.Vector2 UnityEngine.Vector2::downVector
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___downVector_5;
	// UnityEngine.Vector2 UnityEngine.Vector2::leftVector
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___leftVector_6;
	// UnityEngine.Vector2 UnityEngine.Vector2::rightVector
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___rightVector_7;
	// UnityEngine.Vector2 UnityEngine.Vector2::positiveInfinityVector
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___positiveInfinityVector_8;
	// UnityEngine.Vector2 UnityEngine.Vector2::negativeInfinityVector
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___negativeInfinityVector_9;
};

// UnityEngine.Vector4
struct Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 
{
	// System.Single UnityEngine.Vector4::x
	float ___x_1;
	// System.Single UnityEngine.Vector4::y
	float ___y_2;
	// System.Single UnityEngine.Vector4::z
	float ___z_3;
	// System.Single UnityEngine.Vector4::w
	float ___w_4;
};

struct Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3_StaticFields
{
	// UnityEngine.Vector4 UnityEngine.Vector4::zeroVector
	Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 ___zeroVector_5;
	// UnityEngine.Vector4 UnityEngine.Vector4::oneVector
	Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 ___oneVector_6;
	// UnityEngine.Vector4 UnityEngine.Vector4::positiveInfinityVector
	Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 ___positiveInfinityVector_7;
	// UnityEngine.Vector4 UnityEngine.Vector4::negativeInfinityVector
	Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 ___negativeInfinityVector_8;
};

// System.Void
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915 
{
	union
	{
		struct
		{
		};
		uint8_t Void_t4861ACF8F4594C3437BB48B6E56783494B843915__padding[1];
	};
};

// UnityEngine.WaitForSeconds
struct WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3  : public YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D
{
	// System.Single UnityEngine.WaitForSeconds::m_Seconds
	float ___m_Seconds_0;
};
// Native definition for P/Invoke marshalling of UnityEngine.WaitForSeconds
struct WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_marshaled_pinvoke : public YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D_marshaled_pinvoke
{
	float ___m_Seconds_0;
};
// Native definition for COM marshalling of UnityEngine.WaitForSeconds
struct WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_marshaled_com : public YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D_marshaled_com
{
	float ___m_Seconds_0;
};

// TMPro.TMP_Text/SpecialCharacter
struct SpecialCharacter_t6C1DBE8C490706D1620899BAB7F0B8091AD26777 
{
	// TMPro.TMP_Character TMPro.TMP_Text/SpecialCharacter::character
	TMP_Character_t7D37A55EF1A9FF6D0BFE6D50E86A00F80E7FAF35* ___character_0;
	// TMPro.TMP_FontAsset TMPro.TMP_Text/SpecialCharacter::fontAsset
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___fontAsset_1;
	// UnityEngine.Material TMPro.TMP_Text/SpecialCharacter::material
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material_2;
	// System.Int32 TMPro.TMP_Text/SpecialCharacter::materialIndex
	int32_t ___materialIndex_3;
};
// Native definition for P/Invoke marshalling of TMPro.TMP_Text/SpecialCharacter
struct SpecialCharacter_t6C1DBE8C490706D1620899BAB7F0B8091AD26777_marshaled_pinvoke
{
	TMP_Character_t7D37A55EF1A9FF6D0BFE6D50E86A00F80E7FAF35* ___character_0;
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___fontAsset_1;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material_2;
	int32_t ___materialIndex_3;
};
// Native definition for COM marshalling of TMPro.TMP_Text/SpecialCharacter
struct SpecialCharacter_t6C1DBE8C490706D1620899BAB7F0B8091AD26777_marshaled_com
{
	TMP_Character_t7D37A55EF1A9FF6D0BFE6D50E86A00F80E7FAF35* ___character_0;
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___fontAsset_1;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material_2;
	int32_t ___materialIndex_3;
};

// TMPro.TMP_Text/TextBackingContainer
struct TextBackingContainer_t33D1CE628E7B26C45EDAC1D87BEF2DD22A5C6361 
{
	// System.UInt32[] TMPro.TMP_Text/TextBackingContainer::m_Array
	UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* ___m_Array_0;
	// System.Int32 TMPro.TMP_Text/TextBackingContainer::m_Count
	int32_t ___m_Count_1;
};
// Native definition for P/Invoke marshalling of TMPro.TMP_Text/TextBackingContainer
struct TextBackingContainer_t33D1CE628E7B26C45EDAC1D87BEF2DD22A5C6361_marshaled_pinvoke
{
	Il2CppSafeArray/*NONE*/* ___m_Array_0;
	int32_t ___m_Count_1;
};
// Native definition for COM marshalling of TMPro.TMP_Text/TextBackingContainer
struct TextBackingContainer_t33D1CE628E7B26C45EDAC1D87BEF2DD22A5C6361_marshaled_com
{
	Il2CppSafeArray/*NONE*/* ___m_Array_0;
	int32_t ___m_Count_1;
};

// TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32>
struct TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	Color32U5BU5D_t38116C3E91765C4C5726CE12C77FAD7F9F737259* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// TMPro.TMP_TextProcessingStack`1<TMPro.MaterialReference>
struct TMP_TextProcessingStack_1_tB03E08F69415B281A5A81138F09E49EE58402DF9 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	MaterialReferenceU5BU5D_t7491D335AB3E3E13CE9C0F5E931F396F6A02E1F2* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	MaterialReference_tFD98FFFBBDF168028E637446C6676507186F4D0B ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// BattleState
struct BattleState_t34992B8BF29CD26CC5E5DE5CABA15234FC0646C0 
{
	// System.Int32 BattleState::value__
	int32_t ___value___2;
};

// UnityEngine.UI.ColorBlock
struct ColorBlock_tDD7C62E7AFE442652FC98F8D058CE8AE6BFD7C11 
{
	// UnityEngine.Color UnityEngine.UI.ColorBlock::m_NormalColor
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___m_NormalColor_0;
	// UnityEngine.Color UnityEngine.UI.ColorBlock::m_HighlightedColor
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___m_HighlightedColor_1;
	// UnityEngine.Color UnityEngine.UI.ColorBlock::m_PressedColor
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___m_PressedColor_2;
	// UnityEngine.Color UnityEngine.UI.ColorBlock::m_SelectedColor
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___m_SelectedColor_3;
	// UnityEngine.Color UnityEngine.UI.ColorBlock::m_DisabledColor
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___m_DisabledColor_4;
	// System.Single UnityEngine.UI.ColorBlock::m_ColorMultiplier
	float ___m_ColorMultiplier_5;
	// System.Single UnityEngine.UI.ColorBlock::m_FadeDuration
	float ___m_FadeDuration_6;
};

struct ColorBlock_tDD7C62E7AFE442652FC98F8D058CE8AE6BFD7C11_StaticFields
{
	// UnityEngine.UI.ColorBlock UnityEngine.UI.ColorBlock::defaultColorBlock
	ColorBlock_tDD7C62E7AFE442652FC98F8D058CE8AE6BFD7C11 ___defaultColorBlock_7;
};

// TMPro.ColorMode
struct ColorMode_tA7A815AAB9F175EFBA0AE0814E55728432A880BF 
{
	// System.Int32 TMPro.ColorMode::value__
	int32_t ___value___2;
};

// UnityEngine.Coroutine
struct Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B  : public YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D
{
	// System.IntPtr UnityEngine.Coroutine::m_Ptr
	intptr_t ___m_Ptr_0;
};
// Native definition for P/Invoke marshalling of UnityEngine.Coroutine
struct Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B_marshaled_pinvoke : public YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D_marshaled_pinvoke
{
	intptr_t ___m_Ptr_0;
};
// Native definition for COM marshalling of UnityEngine.Coroutine
struct Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B_marshaled_com : public YieldInstruction_tFCE35FD0907950EFEE9BC2890AC664E41C53728D_marshaled_com
{
	intptr_t ___m_Ptr_0;
};

// System.Exception
struct Exception_t  : public RuntimeObject
{
	// System.String System.Exception::_className
	String_t* ____className_1;
	// System.String System.Exception::_message
	String_t* ____message_2;
	// System.Collections.IDictionary System.Exception::_data
	RuntimeObject* ____data_3;
	// System.Exception System.Exception::_innerException
	Exception_t* ____innerException_4;
	// System.String System.Exception::_helpURL
	String_t* ____helpURL_5;
	// System.Object System.Exception::_stackTrace
	RuntimeObject* ____stackTrace_6;
	// System.String System.Exception::_stackTraceString
	String_t* ____stackTraceString_7;
	// System.String System.Exception::_remoteStackTraceString
	String_t* ____remoteStackTraceString_8;
	// System.Int32 System.Exception::_remoteStackIndex
	int32_t ____remoteStackIndex_9;
	// System.Object System.Exception::_dynamicMethods
	RuntimeObject* ____dynamicMethods_10;
	// System.Int32 System.Exception::_HResult
	int32_t ____HResult_11;
	// System.String System.Exception::_source
	String_t* ____source_12;
	// System.Runtime.Serialization.SafeSerializationManager System.Exception::_safeSerializationManager
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager_13;
	// System.Diagnostics.StackTrace[] System.Exception::captured_traces
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces_14;
	// System.IntPtr[] System.Exception::native_trace_ips
	IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832* ___native_trace_ips_15;
	// System.Int32 System.Exception::caught_in_unmanaged
	int32_t ___caught_in_unmanaged_16;
};

struct Exception_t_StaticFields
{
	// System.Object System.Exception::s_EDILock
	RuntimeObject* ___s_EDILock_0;
};
// Native definition for P/Invoke marshalling of System.Exception
struct Exception_t_marshaled_pinvoke
{
	char* ____className_1;
	char* ____message_2;
	RuntimeObject* ____data_3;
	Exception_t_marshaled_pinvoke* ____innerException_4;
	char* ____helpURL_5;
	Il2CppIUnknown* ____stackTrace_6;
	char* ____stackTraceString_7;
	char* ____remoteStackTraceString_8;
	int32_t ____remoteStackIndex_9;
	Il2CppIUnknown* ____dynamicMethods_10;
	int32_t ____HResult_11;
	char* ____source_12;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager_13;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces_14;
	Il2CppSafeArray/*NONE*/* ___native_trace_ips_15;
	int32_t ___caught_in_unmanaged_16;
};
// Native definition for COM marshalling of System.Exception
struct Exception_t_marshaled_com
{
	Il2CppChar* ____className_1;
	Il2CppChar* ____message_2;
	RuntimeObject* ____data_3;
	Exception_t_marshaled_com* ____innerException_4;
	Il2CppChar* ____helpURL_5;
	Il2CppIUnknown* ____stackTrace_6;
	Il2CppChar* ____stackTraceString_7;
	Il2CppChar* ____remoteStackTraceString_8;
	int32_t ____remoteStackIndex_9;
	Il2CppIUnknown* ____dynamicMethods_10;
	int32_t ____HResult_11;
	Il2CppChar* ____source_12;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager_13;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces_14;
	Il2CppSafeArray/*NONE*/* ___native_trace_ips_15;
	int32_t ___caught_in_unmanaged_16;
};

// TMPro.Extents
struct Extents_tA2D2F95811D0A18CB7AC3570D2D8F8CD3AF4C4A8 
{
	// UnityEngine.Vector2 TMPro.Extents::min
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___min_2;
	// UnityEngine.Vector2 TMPro.Extents::max
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___max_3;
};

struct Extents_tA2D2F95811D0A18CB7AC3570D2D8F8CD3AF4C4A8_StaticFields
{
	// TMPro.Extents TMPro.Extents::zero
	Extents_tA2D2F95811D0A18CB7AC3570D2D8F8CD3AF4C4A8 ___zero_0;
	// TMPro.Extents TMPro.Extents::uninitialized
	Extents_tA2D2F95811D0A18CB7AC3570D2D8F8CD3AF4C4A8 ___uninitialized_1;
};

// TMPro.FontStyles
struct FontStyles_t9E611EE6BBE6E192A73EAFF7872596517C527FF5 
{
	// System.Int32 TMPro.FontStyles::value__
	int32_t ___value___2;
};

// TMPro.FontWeight
struct FontWeight_tA2585C0A73B70D31CE71E7843149098A5E16BC80 
{
	// System.Int32 TMPro.FontWeight::value__
	int32_t ___value___2;
};

// TMPro.HighlightState
struct HighlightState_tE4F50287E5E2E91D42AB77DEA281D88D3AD6A28B 
{
	// UnityEngine.Color32 TMPro.HighlightState::color
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___color_0;
	// TMPro.TMP_Offset TMPro.HighlightState::padding
	TMP_Offset_t2262BE4E87D9662487777FF8FFE1B17B0E4438C6 ___padding_1;
};

// TMPro.HorizontalAlignmentOptions
struct HorizontalAlignmentOptions_tCC21260E9FBEC656BA7783643ED5F44AFF7955A1 
{
	// System.Int32 TMPro.HorizontalAlignmentOptions::value__
	int32_t ___value___2;
};

// UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C  : public RuntimeObject
{
	// System.IntPtr UnityEngine.Object::m_CachedPtr
	intptr_t ___m_CachedPtr_0;
};

struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_StaticFields
{
	// System.Int32 UnityEngine.Object::OffsetOfInstanceIDInCPlusPlusObject
	int32_t ___OffsetOfInstanceIDInCPlusPlusObject_1;
};
// Native definition for P/Invoke marshalling of UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_marshaled_pinvoke
{
	intptr_t ___m_CachedPtr_0;
};
// Native definition for COM marshalling of UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_marshaled_com
{
	intptr_t ___m_CachedPtr_0;
};

// Unity.Profiling.ProfilerMarker
struct ProfilerMarker_tA256E18DA86EDBC5528CE066FC91C96EE86501AD 
{
	// System.IntPtr Unity.Profiling.ProfilerMarker::m_Ptr
	intptr_t ___m_Ptr_0;
};

// TMPro.TMP_TextElementType
struct TMP_TextElementType_t51EE6662436732F22C6B599F5757B7F35F706342 
{
	// System.Int32 TMPro.TMP_TextElementType::value__
	int32_t ___value___2;
};

// TMPro.TextAlignmentOptions
struct TextAlignmentOptions_tF3FA9020F7E2AF1A48660044540254009A22EF01 
{
	// System.Int32 TMPro.TextAlignmentOptions::value__
	int32_t ___value___2;
};

// TMPro.TextOverflowModes
struct TextOverflowModes_t7DCCD00C16E3223CE50CDDCC53F785C0405BE203 
{
	// System.Int32 TMPro.TextOverflowModes::value__
	int32_t ___value___2;
};

// TMPro.TextRenderFlags
struct TextRenderFlags_tE023FF398ECFE57A1DBC6FD2A1AF4AE9620F6E1C 
{
	// System.Int32 TMPro.TextRenderFlags::value__
	int32_t ___value___2;
};

// TMPro.TextureMappingOptions
struct TextureMappingOptions_t0E1A47C529DEB45A875486256E7026E97C940DAE 
{
	// System.Int32 TMPro.TextureMappingOptions::value__
	int32_t ___value___2;
};

// TMPro.VertexGradient
struct VertexGradient_t2C057B53C0EA6E987C2B7BAB0305E686DA1C9A8F 
{
	// UnityEngine.Color TMPro.VertexGradient::topLeft
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___topLeft_0;
	// UnityEngine.Color TMPro.VertexGradient::topRight
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___topRight_1;
	// UnityEngine.Color TMPro.VertexGradient::bottomLeft
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___bottomLeft_2;
	// UnityEngine.Color TMPro.VertexGradient::bottomRight
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___bottomRight_3;
};

// TMPro.VertexSortingOrder
struct VertexSortingOrder_t95B7AEDBDCAACC3459B6476E5CCC594A6422FFA8 
{
	// System.Int32 TMPro.VertexSortingOrder::value__
	int32_t ___value___2;
};

// TMPro.VerticalAlignmentOptions
struct VerticalAlignmentOptions_tCEF70AF60282B71AEEE14D51253CE6A61E72D855 
{
	// System.Int32 TMPro.VerticalAlignmentOptions::value__
	int32_t ___value___2;
};

// UnityEngine.UI.Image/FillMethod
struct FillMethod_t36837ED12068DF1582CC20489D571B0BCAA7AD19 
{
	// System.Int32 UnityEngine.UI.Image/FillMethod::value__
	int32_t ___value___2;
};

// UnityEngine.UI.Image/Type
struct Type_t81D6F138C2FC745112D5247CD91BD483EDFFC041 
{
	// System.Int32 UnityEngine.UI.Image/Type::value__
	int32_t ___value___2;
};

// UnityEngine.UI.Navigation/Mode
struct Mode_t2D49D0E10E2FDA0026278C2400C16033888D0542 
{
	// System.Int32 UnityEngine.UI.Navigation/Mode::value__
	int32_t ___value___2;
};

// UnityEngine.UI.Selectable/Transition
struct Transition_tF856A77C9FAC6D26EA3CA158CF68B739D35397B3 
{
	// System.Int32 UnityEngine.UI.Selectable/Transition::value__
	int32_t ___value___2;
};

// TMPro.TMP_Text/TextInputSources
struct TextInputSources_t41387D6C9CB16E60390F47A15AEB8185BE966D26 
{
	// System.Int32 TMPro.TMP_Text/TextInputSources::value__
	int32_t ___value___2;
};

// TMPro.TMP_TextProcessingStack`1<TMPro.FontWeight>
struct TMP_TextProcessingStack_1_tA5C8CED87DD9E73F6359E23B334FFB5B6F813FD4 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	FontWeightU5BU5D_t2A406B5BAB0DD0F06E7F1773DB062E4AF98067BA* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	int32_t ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// TMPro.TMP_TextProcessingStack`1<TMPro.HighlightState>
struct TMP_TextProcessingStack_1_t57AECDCC936A7FF1D6CF66CA11560B28A675648D 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	HighlightStateU5BU5D_tA878A0AF1F4F52882ACD29515AADC277EE135622* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	HighlightState_tE4F50287E5E2E91D42AB77DEA281D88D3AD6A28B ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// TMPro.TMP_TextProcessingStack`1<TMPro.HorizontalAlignmentOptions>
struct TMP_TextProcessingStack_1_t243EA1B5D7FD2295D6533B953F0BBE8F52EFB8A0 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	HorizontalAlignmentOptionsU5BU5D_t4D185662282BFB910D8B9A8199E91578E9422658* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	int32_t ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// UnityEngine.Component
struct Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3  : public Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C
{
};

// UnityEngine.GameObject
struct GameObject_t76FEDD663AB33C991A9C9A23129337651094216F  : public Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C
{
};

// UnityEngine.UI.Navigation
struct Navigation_t4D2E201D65749CF4E104E8AC1232CF1D6F14795C 
{
	// UnityEngine.UI.Navigation/Mode UnityEngine.UI.Navigation::m_Mode
	int32_t ___m_Mode_0;
	// System.Boolean UnityEngine.UI.Navigation::m_WrapAround
	bool ___m_WrapAround_1;
	// UnityEngine.UI.Selectable UnityEngine.UI.Navigation::m_SelectOnUp
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnUp_2;
	// UnityEngine.UI.Selectable UnityEngine.UI.Navigation::m_SelectOnDown
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnDown_3;
	// UnityEngine.UI.Selectable UnityEngine.UI.Navigation::m_SelectOnLeft
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnLeft_4;
	// UnityEngine.UI.Selectable UnityEngine.UI.Navigation::m_SelectOnRight
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnRight_5;
};
// Native definition for P/Invoke marshalling of UnityEngine.UI.Navigation
struct Navigation_t4D2E201D65749CF4E104E8AC1232CF1D6F14795C_marshaled_pinvoke
{
	int32_t ___m_Mode_0;
	int32_t ___m_WrapAround_1;
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnUp_2;
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnDown_3;
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnLeft_4;
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnRight_5;
};
// Native definition for COM marshalling of UnityEngine.UI.Navigation
struct Navigation_t4D2E201D65749CF4E104E8AC1232CF1D6F14795C_marshaled_com
{
	int32_t ___m_Mode_0;
	int32_t ___m_WrapAround_1;
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnUp_2;
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnDown_3;
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnLeft_4;
	Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* ___m_SelectOnRight_5;
};

// System.SystemException
struct SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295  : public Exception_t
{
};

// TMPro.TMP_LineInfo
struct TMP_LineInfo_tB75C1965B58DB7B3A046C8CA55AD6AB92B6B17B3 
{
	// System.Int32 TMPro.TMP_LineInfo::controlCharacterCount
	int32_t ___controlCharacterCount_0;
	// System.Int32 TMPro.TMP_LineInfo::characterCount
	int32_t ___characterCount_1;
	// System.Int32 TMPro.TMP_LineInfo::visibleCharacterCount
	int32_t ___visibleCharacterCount_2;
	// System.Int32 TMPro.TMP_LineInfo::spaceCount
	int32_t ___spaceCount_3;
	// System.Int32 TMPro.TMP_LineInfo::wordCount
	int32_t ___wordCount_4;
	// System.Int32 TMPro.TMP_LineInfo::firstCharacterIndex
	int32_t ___firstCharacterIndex_5;
	// System.Int32 TMPro.TMP_LineInfo::firstVisibleCharacterIndex
	int32_t ___firstVisibleCharacterIndex_6;
	// System.Int32 TMPro.TMP_LineInfo::lastCharacterIndex
	int32_t ___lastCharacterIndex_7;
	// System.Int32 TMPro.TMP_LineInfo::lastVisibleCharacterIndex
	int32_t ___lastVisibleCharacterIndex_8;
	// System.Single TMPro.TMP_LineInfo::length
	float ___length_9;
	// System.Single TMPro.TMP_LineInfo::lineHeight
	float ___lineHeight_10;
	// System.Single TMPro.TMP_LineInfo::ascender
	float ___ascender_11;
	// System.Single TMPro.TMP_LineInfo::baseline
	float ___baseline_12;
	// System.Single TMPro.TMP_LineInfo::descender
	float ___descender_13;
	// System.Single TMPro.TMP_LineInfo::maxAdvance
	float ___maxAdvance_14;
	// System.Single TMPro.TMP_LineInfo::width
	float ___width_15;
	// System.Single TMPro.TMP_LineInfo::marginLeft
	float ___marginLeft_16;
	// System.Single TMPro.TMP_LineInfo::marginRight
	float ___marginRight_17;
	// TMPro.HorizontalAlignmentOptions TMPro.TMP_LineInfo::alignment
	int32_t ___alignment_18;
	// TMPro.Extents TMPro.TMP_LineInfo::lineExtents
	Extents_tA2D2F95811D0A18CB7AC3570D2D8F8CD3AF4C4A8 ___lineExtents_19;
};

// UnityEngine.Behaviour
struct Behaviour_t01970CFBBA658497AE30F311C447DB0440BAB7FA  : public Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3
{
};

// System.NotSupportedException
struct NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// UnityEngine.Transform
struct Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1  : public Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3
{
};

// TMPro.WordWrapState
struct WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A 
{
	// System.Int32 TMPro.WordWrapState::previous_WordBreak
	int32_t ___previous_WordBreak_0;
	// System.Int32 TMPro.WordWrapState::total_CharacterCount
	int32_t ___total_CharacterCount_1;
	// System.Int32 TMPro.WordWrapState::visible_CharacterCount
	int32_t ___visible_CharacterCount_2;
	// System.Int32 TMPro.WordWrapState::visible_SpriteCount
	int32_t ___visible_SpriteCount_3;
	// System.Int32 TMPro.WordWrapState::visible_LinkCount
	int32_t ___visible_LinkCount_4;
	// System.Int32 TMPro.WordWrapState::firstCharacterIndex
	int32_t ___firstCharacterIndex_5;
	// System.Int32 TMPro.WordWrapState::firstVisibleCharacterIndex
	int32_t ___firstVisibleCharacterIndex_6;
	// System.Int32 TMPro.WordWrapState::lastCharacterIndex
	int32_t ___lastCharacterIndex_7;
	// System.Int32 TMPro.WordWrapState::lastVisibleCharIndex
	int32_t ___lastVisibleCharIndex_8;
	// System.Int32 TMPro.WordWrapState::lineNumber
	int32_t ___lineNumber_9;
	// System.Single TMPro.WordWrapState::maxCapHeight
	float ___maxCapHeight_10;
	// System.Single TMPro.WordWrapState::maxAscender
	float ___maxAscender_11;
	// System.Single TMPro.WordWrapState::maxDescender
	float ___maxDescender_12;
	// System.Single TMPro.WordWrapState::startOfLineAscender
	float ___startOfLineAscender_13;
	// System.Single TMPro.WordWrapState::maxLineAscender
	float ___maxLineAscender_14;
	// System.Single TMPro.WordWrapState::maxLineDescender
	float ___maxLineDescender_15;
	// System.Single TMPro.WordWrapState::pageAscender
	float ___pageAscender_16;
	// TMPro.HorizontalAlignmentOptions TMPro.WordWrapState::horizontalAlignment
	int32_t ___horizontalAlignment_17;
	// System.Single TMPro.WordWrapState::marginLeft
	float ___marginLeft_18;
	// System.Single TMPro.WordWrapState::marginRight
	float ___marginRight_19;
	// System.Single TMPro.WordWrapState::xAdvance
	float ___xAdvance_20;
	// System.Single TMPro.WordWrapState::preferredWidth
	float ___preferredWidth_21;
	// System.Single TMPro.WordWrapState::preferredHeight
	float ___preferredHeight_22;
	// System.Single TMPro.WordWrapState::previousLineScale
	float ___previousLineScale_23;
	// System.Int32 TMPro.WordWrapState::wordCount
	int32_t ___wordCount_24;
	// TMPro.FontStyles TMPro.WordWrapState::fontStyle
	int32_t ___fontStyle_25;
	// System.Int32 TMPro.WordWrapState::italicAngle
	int32_t ___italicAngle_26;
	// System.Single TMPro.WordWrapState::fontScaleMultiplier
	float ___fontScaleMultiplier_27;
	// System.Single TMPro.WordWrapState::currentFontSize
	float ___currentFontSize_28;
	// System.Single TMPro.WordWrapState::baselineOffset
	float ___baselineOffset_29;
	// System.Single TMPro.WordWrapState::lineOffset
	float ___lineOffset_30;
	// System.Boolean TMPro.WordWrapState::isDrivenLineSpacing
	bool ___isDrivenLineSpacing_31;
	// System.Single TMPro.WordWrapState::glyphHorizontalAdvanceAdjustment
	float ___glyphHorizontalAdvanceAdjustment_32;
	// System.Single TMPro.WordWrapState::cSpace
	float ___cSpace_33;
	// System.Single TMPro.WordWrapState::mSpace
	float ___mSpace_34;
	// TMPro.TMP_TextInfo TMPro.WordWrapState::textInfo
	TMP_TextInfo_t09A8E906329422C3F0C059876801DD695B8D524D* ___textInfo_35;
	// TMPro.TMP_LineInfo TMPro.WordWrapState::lineInfo
	TMP_LineInfo_tB75C1965B58DB7B3A046C8CA55AD6AB92B6B17B3 ___lineInfo_36;
	// UnityEngine.Color32 TMPro.WordWrapState::vertexColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___vertexColor_37;
	// UnityEngine.Color32 TMPro.WordWrapState::underlineColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___underlineColor_38;
	// UnityEngine.Color32 TMPro.WordWrapState::strikethroughColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___strikethroughColor_39;
	// UnityEngine.Color32 TMPro.WordWrapState::highlightColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___highlightColor_40;
	// TMPro.TMP_FontStyleStack TMPro.WordWrapState::basicStyleStack
	TMP_FontStyleStack_t52885F172FADBC21346C835B5302167BDA8020DC ___basicStyleStack_41;
	// TMPro.TMP_TextProcessingStack`1<System.Int32> TMPro.WordWrapState::italicAngleStack
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___italicAngleStack_42;
	// TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> TMPro.WordWrapState::colorStack
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___colorStack_43;
	// TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> TMPro.WordWrapState::underlineColorStack
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___underlineColorStack_44;
	// TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> TMPro.WordWrapState::strikethroughColorStack
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___strikethroughColorStack_45;
	// TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> TMPro.WordWrapState::highlightColorStack
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___highlightColorStack_46;
	// TMPro.TMP_TextProcessingStack`1<TMPro.HighlightState> TMPro.WordWrapState::highlightStateStack
	TMP_TextProcessingStack_1_t57AECDCC936A7FF1D6CF66CA11560B28A675648D ___highlightStateStack_47;
	// TMPro.TMP_TextProcessingStack`1<TMPro.TMP_ColorGradient> TMPro.WordWrapState::colorGradientStack
	TMP_TextProcessingStack_1_tC8FAEB17246D3B171EFD11165A5761AE39B40D0C ___colorGradientStack_48;
	// TMPro.TMP_TextProcessingStack`1<System.Single> TMPro.WordWrapState::sizeStack
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___sizeStack_49;
	// TMPro.TMP_TextProcessingStack`1<System.Single> TMPro.WordWrapState::indentStack
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___indentStack_50;
	// TMPro.TMP_TextProcessingStack`1<TMPro.FontWeight> TMPro.WordWrapState::fontWeightStack
	TMP_TextProcessingStack_1_tA5C8CED87DD9E73F6359E23B334FFB5B6F813FD4 ___fontWeightStack_51;
	// TMPro.TMP_TextProcessingStack`1<System.Int32> TMPro.WordWrapState::styleStack
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___styleStack_52;
	// TMPro.TMP_TextProcessingStack`1<System.Single> TMPro.WordWrapState::baselineStack
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___baselineStack_53;
	// TMPro.TMP_TextProcessingStack`1<System.Int32> TMPro.WordWrapState::actionStack
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___actionStack_54;
	// TMPro.TMP_TextProcessingStack`1<TMPro.MaterialReference> TMPro.WordWrapState::materialReferenceStack
	TMP_TextProcessingStack_1_tB03E08F69415B281A5A81138F09E49EE58402DF9 ___materialReferenceStack_55;
	// TMPro.TMP_TextProcessingStack`1<TMPro.HorizontalAlignmentOptions> TMPro.WordWrapState::lineJustificationStack
	TMP_TextProcessingStack_1_t243EA1B5D7FD2295D6533B953F0BBE8F52EFB8A0 ___lineJustificationStack_56;
	// System.Int32 TMPro.WordWrapState::spriteAnimationID
	int32_t ___spriteAnimationID_57;
	// TMPro.TMP_FontAsset TMPro.WordWrapState::currentFontAsset
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___currentFontAsset_58;
	// TMPro.TMP_SpriteAsset TMPro.WordWrapState::currentSpriteAsset
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___currentSpriteAsset_59;
	// UnityEngine.Material TMPro.WordWrapState::currentMaterial
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___currentMaterial_60;
	// System.Int32 TMPro.WordWrapState::currentMaterialIndex
	int32_t ___currentMaterialIndex_61;
	// TMPro.Extents TMPro.WordWrapState::meshExtents
	Extents_tA2D2F95811D0A18CB7AC3570D2D8F8CD3AF4C4A8 ___meshExtents_62;
	// System.Boolean TMPro.WordWrapState::tagNoParsing
	bool ___tagNoParsing_63;
	// System.Boolean TMPro.WordWrapState::isNonBreakingSpace
	bool ___isNonBreakingSpace_64;
};
// Native definition for P/Invoke marshalling of TMPro.WordWrapState
struct WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A_marshaled_pinvoke
{
	int32_t ___previous_WordBreak_0;
	int32_t ___total_CharacterCount_1;
	int32_t ___visible_CharacterCount_2;
	int32_t ___visible_SpriteCount_3;
	int32_t ___visible_LinkCount_4;
	int32_t ___firstCharacterIndex_5;
	int32_t ___firstVisibleCharacterIndex_6;
	int32_t ___lastCharacterIndex_7;
	int32_t ___lastVisibleCharIndex_8;
	int32_t ___lineNumber_9;
	float ___maxCapHeight_10;
	float ___maxAscender_11;
	float ___maxDescender_12;
	float ___startOfLineAscender_13;
	float ___maxLineAscender_14;
	float ___maxLineDescender_15;
	float ___pageAscender_16;
	int32_t ___horizontalAlignment_17;
	float ___marginLeft_18;
	float ___marginRight_19;
	float ___xAdvance_20;
	float ___preferredWidth_21;
	float ___preferredHeight_22;
	float ___previousLineScale_23;
	int32_t ___wordCount_24;
	int32_t ___fontStyle_25;
	int32_t ___italicAngle_26;
	float ___fontScaleMultiplier_27;
	float ___currentFontSize_28;
	float ___baselineOffset_29;
	float ___lineOffset_30;
	int32_t ___isDrivenLineSpacing_31;
	float ___glyphHorizontalAdvanceAdjustment_32;
	float ___cSpace_33;
	float ___mSpace_34;
	TMP_TextInfo_t09A8E906329422C3F0C059876801DD695B8D524D* ___textInfo_35;
	TMP_LineInfo_tB75C1965B58DB7B3A046C8CA55AD6AB92B6B17B3 ___lineInfo_36;
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___vertexColor_37;
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___underlineColor_38;
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___strikethroughColor_39;
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___highlightColor_40;
	TMP_FontStyleStack_t52885F172FADBC21346C835B5302167BDA8020DC ___basicStyleStack_41;
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___italicAngleStack_42;
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___colorStack_43;
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___underlineColorStack_44;
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___strikethroughColorStack_45;
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___highlightColorStack_46;
	TMP_TextProcessingStack_1_t57AECDCC936A7FF1D6CF66CA11560B28A675648D ___highlightStateStack_47;
	TMP_TextProcessingStack_1_tC8FAEB17246D3B171EFD11165A5761AE39B40D0C ___colorGradientStack_48;
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___sizeStack_49;
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___indentStack_50;
	TMP_TextProcessingStack_1_tA5C8CED87DD9E73F6359E23B334FFB5B6F813FD4 ___fontWeightStack_51;
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___styleStack_52;
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___baselineStack_53;
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___actionStack_54;
	TMP_TextProcessingStack_1_tB03E08F69415B281A5A81138F09E49EE58402DF9 ___materialReferenceStack_55;
	TMP_TextProcessingStack_1_t243EA1B5D7FD2295D6533B953F0BBE8F52EFB8A0 ___lineJustificationStack_56;
	int32_t ___spriteAnimationID_57;
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___currentFontAsset_58;
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___currentSpriteAsset_59;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___currentMaterial_60;
	int32_t ___currentMaterialIndex_61;
	Extents_tA2D2F95811D0A18CB7AC3570D2D8F8CD3AF4C4A8 ___meshExtents_62;
	int32_t ___tagNoParsing_63;
	int32_t ___isNonBreakingSpace_64;
};
// Native definition for COM marshalling of TMPro.WordWrapState
struct WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A_marshaled_com
{
	int32_t ___previous_WordBreak_0;
	int32_t ___total_CharacterCount_1;
	int32_t ___visible_CharacterCount_2;
	int32_t ___visible_SpriteCount_3;
	int32_t ___visible_LinkCount_4;
	int32_t ___firstCharacterIndex_5;
	int32_t ___firstVisibleCharacterIndex_6;
	int32_t ___lastCharacterIndex_7;
	int32_t ___lastVisibleCharIndex_8;
	int32_t ___lineNumber_9;
	float ___maxCapHeight_10;
	float ___maxAscender_11;
	float ___maxDescender_12;
	float ___startOfLineAscender_13;
	float ___maxLineAscender_14;
	float ___maxLineDescender_15;
	float ___pageAscender_16;
	int32_t ___horizontalAlignment_17;
	float ___marginLeft_18;
	float ___marginRight_19;
	float ___xAdvance_20;
	float ___preferredWidth_21;
	float ___preferredHeight_22;
	float ___previousLineScale_23;
	int32_t ___wordCount_24;
	int32_t ___fontStyle_25;
	int32_t ___italicAngle_26;
	float ___fontScaleMultiplier_27;
	float ___currentFontSize_28;
	float ___baselineOffset_29;
	float ___lineOffset_30;
	int32_t ___isDrivenLineSpacing_31;
	float ___glyphHorizontalAdvanceAdjustment_32;
	float ___cSpace_33;
	float ___mSpace_34;
	TMP_TextInfo_t09A8E906329422C3F0C059876801DD695B8D524D* ___textInfo_35;
	TMP_LineInfo_tB75C1965B58DB7B3A046C8CA55AD6AB92B6B17B3 ___lineInfo_36;
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___vertexColor_37;
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___underlineColor_38;
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___strikethroughColor_39;
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___highlightColor_40;
	TMP_FontStyleStack_t52885F172FADBC21346C835B5302167BDA8020DC ___basicStyleStack_41;
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___italicAngleStack_42;
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___colorStack_43;
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___underlineColorStack_44;
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___strikethroughColorStack_45;
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___highlightColorStack_46;
	TMP_TextProcessingStack_1_t57AECDCC936A7FF1D6CF66CA11560B28A675648D ___highlightStateStack_47;
	TMP_TextProcessingStack_1_tC8FAEB17246D3B171EFD11165A5761AE39B40D0C ___colorGradientStack_48;
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___sizeStack_49;
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___indentStack_50;
	TMP_TextProcessingStack_1_tA5C8CED87DD9E73F6359E23B334FFB5B6F813FD4 ___fontWeightStack_51;
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___styleStack_52;
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___baselineStack_53;
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___actionStack_54;
	TMP_TextProcessingStack_1_tB03E08F69415B281A5A81138F09E49EE58402DF9 ___materialReferenceStack_55;
	TMP_TextProcessingStack_1_t243EA1B5D7FD2295D6533B953F0BBE8F52EFB8A0 ___lineJustificationStack_56;
	int32_t ___spriteAnimationID_57;
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___currentFontAsset_58;
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___currentSpriteAsset_59;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___currentMaterial_60;
	int32_t ___currentMaterialIndex_61;
	Extents_tA2D2F95811D0A18CB7AC3570D2D8F8CD3AF4C4A8 ___meshExtents_62;
	int32_t ___tagNoParsing_63;
	int32_t ___isNonBreakingSpace_64;
};

// TMPro.TMP_TextProcessingStack`1<TMPro.WordWrapState>
struct TMP_TextProcessingStack_1_t2DDA00FFC64AF6E3AFD475AB2086D16C34787E0F 
{
	// T[] TMPro.TMP_TextProcessingStack`1::itemStack
	WordWrapStateU5BU5D_t473D59C9DBCC949CE72EF1EB471CBA152A6CEAC9* ___itemStack_0;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::index
	int32_t ___index_1;
	// T TMPro.TMP_TextProcessingStack`1::m_DefaultItem
	WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A ___m_DefaultItem_2;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Capacity
	int32_t ___m_Capacity_3;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_RolloverSize
	int32_t ___m_RolloverSize_4;
	// System.Int32 TMPro.TMP_TextProcessingStack`1::m_Count
	int32_t ___m_Count_5;
};

// UnityEngine.Animator
struct Animator_t8A52E42AE54F76681838FE9E632683EF3952E883  : public Behaviour_t01970CFBBA658497AE30F311C447DB0440BAB7FA
{
};

// UnityEngine.MonoBehaviour
struct MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71  : public Behaviour_t01970CFBBA658497AE30F311C447DB0440BAB7FA
{
};

// AudioManager
struct AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// Sound[] AudioManager::sounds
	SoundU5BU5D_t72FB050B36D0242C25330F8F4AC115C91598A1F5* ___sounds_4;
};

struct AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_StaticFields
{
	// AudioManager AudioManager::instance
	AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* ___instance_5;
};

// BattleHUD
struct BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// TMPro.TMP_Text BattleHUD::nameText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___nameText_4;
	// TMPro.TMP_Text BattleHUD::levelText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___levelText_5;
	// TMPro.TMP_Text BattleHUD::hpText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___hpText_6;
	// UnityEngine.UI.Slider BattleHUD::hpSlider
	Slider_t87EA570E3D6556CABF57456C2F3873FFD86E652F* ___hpSlider_7;
};

// BattleSystemLevelTwo
struct BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// UnityEngine.GameObject BattleSystemLevelTwo::magePrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___magePrefab_4;
	// UnityEngine.GameObject BattleSystemLevelTwo::warriorPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorPrefab_5;
	// UnityEngine.GameObject BattleSystemLevelTwo::thiefPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefPrefab_6;
	// UnityEngine.GameObject BattleSystemLevelTwo::gruntOnePrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___gruntOnePrefab_7;
	// UnityEngine.GameObject BattleSystemLevelTwo::gruntTwoPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___gruntTwoPrefab_8;
	// UnityEngine.GameObject BattleSystemLevelTwo::mageGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___mageGO_9;
	// UnityEngine.GameObject BattleSystemLevelTwo::warriorGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorGO_10;
	// UnityEngine.GameObject BattleSystemLevelTwo::thiefGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefGO_11;
	// UnityEngine.GameObject BattleSystemLevelTwo::gruntOneGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___gruntOneGO_12;
	// UnityEngine.GameObject BattleSystemLevelTwo::gruntTwoGO
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___gruntTwoGO_13;
	// UnityEngine.Animator BattleSystemLevelTwo::mageAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___mageAnimator_14;
	// UnityEngine.Animator BattleSystemLevelTwo::warriorAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___warriorAnimator_15;
	// UnityEngine.Animator BattleSystemLevelTwo::thiefAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___thiefAnimator_16;
	// UnityEngine.Animator BattleSystemLevelTwo::gruntOneAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___gruntOneAnimator_17;
	// UnityEngine.Animator BattleSystemLevelTwo::gruntTwoAnimator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___gruntTwoAnimator_18;
	// UnityEngine.UI.Button BattleSystemLevelTwo::attackButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___attackButton_19;
	// UnityEngine.UI.Button BattleSystemLevelTwo::healButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___healButton_20;
	// UnityEngine.UI.Button BattleSystemLevelTwo::blockButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___blockButton_21;
	// UnityEngine.UI.Button BattleSystemLevelTwo::vanishButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___vanishButton_22;
	// UnityEngine.UI.Button BattleSystemLevelTwo::mageIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___mageIconButton_23;
	// UnityEngine.UI.Button BattleSystemLevelTwo::warriorIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___warriorIconButton_24;
	// UnityEngine.UI.Button BattleSystemLevelTwo::thiefIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___thiefIconButton_25;
	// UnityEngine.UI.Button BattleSystemLevelTwo::gruntOneIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___gruntOneIconButton_26;
	// UnityEngine.UI.Button BattleSystemLevelTwo::gruntTwoIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___gruntTwoIconButton_27;
	// UnityEngine.UI.Button BattleSystemLevelTwo::restartButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___restartButton_28;
	// UnityEngine.GameObject BattleSystemLevelTwo::UpgradePanel
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___UpgradePanel_29;
	// TMPro.TMP_Text BattleSystemLevelTwo::UpgradeMageText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___UpgradeMageText_30;
	// TMPro.TMP_Text BattleSystemLevelTwo::UpgradeWarriorText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___UpgradeWarriorText_31;
	// TMPro.TMP_Text BattleSystemLevelTwo::UpgradeThiefText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___UpgradeThiefText_32;
	// UnityEngine.UI.Button BattleSystemLevelTwo::UpgradeMageButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___UpgradeMageButton_33;
	// UnityEngine.UI.Button BattleSystemLevelTwo::UpgradeWarriorButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___UpgradeWarriorButton_34;
	// UnityEngine.UI.Button BattleSystemLevelTwo::UpgradeThiefButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___UpgradeThiefButton_35;
	// UnityEngine.Transform BattleSystemLevelTwo::mageBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___mageBattleStation_36;
	// UnityEngine.Transform BattleSystemLevelTwo::warriorBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___warriorBattleStation_37;
	// UnityEngine.Transform BattleSystemLevelTwo::thiefBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___thiefBattleStation_38;
	// UnityEngine.Transform BattleSystemLevelTwo::gruntOneBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___gruntOneBattleStation_39;
	// UnityEngine.Transform BattleSystemLevelTwo::gruntTwoBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___gruntTwoBattleStation_40;
	// UnityEngine.UI.Image BattleSystemLevelTwo::mageBorder
	Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* ___mageBorder_41;
	// UnityEngine.UI.Image BattleSystemLevelTwo::warriorBorder
	Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* ___warriorBorder_42;
	// UnityEngine.UI.Image BattleSystemLevelTwo::thiefBorder
	Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* ___thiefBorder_43;
	// Unit BattleSystemLevelTwo::mage
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___mage_44;
	// Unit BattleSystemLevelTwo::warrior
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___warrior_45;
	// Unit BattleSystemLevelTwo::gruntOne
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___gruntOne_46;
	// Unit BattleSystemLevelTwo::thief
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___thief_47;
	// Unit BattleSystemLevelTwo::gruntTwo
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___gruntTwo_48;
	// TMPro.TMP_Text BattleSystemLevelTwo::dialogueWindow
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___dialogueWindow_49;
	// BattleHUD BattleSystemLevelTwo::MageHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___MageHUD_50;
	// BattleHUD BattleSystemLevelTwo::WarriorHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___WarriorHUD_51;
	// BattleHUD BattleSystemLevelTwo::GruntOneHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___GruntOneHUD_52;
	// BattleHUD BattleSystemLevelTwo::ThiefHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___ThiefHUD_53;
	// BattleHUD BattleSystemLevelTwo::GruntTwoHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___GruntTwoHUD_54;
	// System.Boolean BattleSystemLevelTwo::isClickedTwo
	bool ___isClickedTwo_55;
	// System.Boolean BattleSystemLevelTwo::isClickedThree
	bool ___isClickedThree_56;
	// System.Boolean BattleSystemLevelTwo::isClickedBlock
	bool ___isClickedBlock_57;
	// System.Int32 BattleSystemLevelTwo::randomEnemy
	int32_t ___randomEnemy_58;
	// System.Int32 BattleSystemLevelTwo::randomPlayer
	int32_t ___randomPlayer_59;
	// System.Int32 BattleSystemLevelTwo::warriorProtection
	int32_t ___warriorProtection_60;
	// System.Int32 BattleSystemLevelTwo::thiefVanish
	int32_t ___thiefVanish_61;
	// System.Int32 BattleSystemLevelTwo::gruntOneRage
	int32_t ___gruntOneRage_62;
	// System.Int32 BattleSystemLevelTwo::gruntTwoRage
	int32_t ___gruntTwoRage_63;
	// BattleState BattleSystemLevelTwo::state
	int32_t ___state_64;
};

// Buttons
struct Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
};

// DialogManager
struct DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// TMPro.TMP_Text DialogManager::nameText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___nameText_4;
	// TMPro.TMP_Text DialogManager::dialogueText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___dialogueText_5;
	// UnityEngine.UI.Button DialogManager::continueButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___continueButton_6;
	// UnityEngine.Animator DialogManager::animator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___animator_7;
	// System.Collections.Generic.Queue`1<System.String> DialogManager::sentences
	Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* ___sentences_8;
};

// DialogTrigger
struct DialogTrigger_t79B873E05B1A52CE61BB0935A3F6E9DDC7E377A6  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// Dialog DialogTrigger::dialog
	Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* ___dialog_4;
};

// TrainingDialogManager
struct TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// TMPro.TMP_Text TrainingDialogManager::nameText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___nameText_4;
	// TMPro.TMP_Text TrainingDialogManager::dialogueText
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___dialogueText_5;
	// UnityEngine.UI.Button TrainingDialogManager::continueButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___continueButton_6;
	// UnityEngine.Animator TrainingDialogManager::animator
	Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* ___animator_7;
	// System.Int32 TrainingDialogManager::sentenceCount
	int32_t ___sentenceCount_8;
	// System.Collections.Generic.Queue`1<System.String> TrainingDialogManager::sentences
	Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* ___sentences_9;
};

// TrainingDialogTrigger
struct TrainingDialogTrigger_tF127C54FA18BF1EEAADBB6AD2AAAA364F6639F43  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// Dialog TrainingDialogTrigger::dialog
	Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* ___dialog_4;
};

// TrainingSystem
struct TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// UnityEngine.GameObject TrainingSystem::magePrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___magePrefab_4;
	// UnityEngine.GameObject TrainingSystem::sorcererPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___sorcererPrefab_5;
	// UnityEngine.GameObject TrainingSystem::warriorPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___warriorPrefab_6;
	// UnityEngine.GameObject TrainingSystem::thiefPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___thiefPrefab_7;
	// UnityEngine.GameObject TrainingSystem::spiderOnePrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___spiderOnePrefab_8;
	// UnityEngine.GameObject TrainingSystem::spiderTwoPrefab
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___spiderTwoPrefab_9;
	// UnityEngine.UI.Button TrainingSystem::attackButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___attackButton_10;
	// UnityEngine.UI.Button TrainingSystem::healButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___healButton_11;
	// UnityEngine.UI.Button TrainingSystem::blockButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___blockButton_12;
	// UnityEngine.UI.Button TrainingSystem::vanishButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___vanishButton_13;
	// UnityEngine.UI.Button TrainingSystem::mageIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___mageIconButton_14;
	// UnityEngine.UI.Button TrainingSystem::warriorIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___warriorIconButton_15;
	// UnityEngine.UI.Button TrainingSystem::thiefIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___thiefIconButton_16;
	// UnityEngine.UI.Button TrainingSystem::sorcererIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___sorcererIconButton_17;
	// UnityEngine.UI.Button TrainingSystem::spiderOneIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___spiderOneIconButton_18;
	// UnityEngine.UI.Button TrainingSystem::spiderTwoIconButton
	Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* ___spiderTwoIconButton_19;
	// UnityEngine.Transform TrainingSystem::mageBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___mageBattleStation_20;
	// UnityEngine.Transform TrainingSystem::sorcererBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___sorcererBattleStation_21;
	// UnityEngine.Transform TrainingSystem::warriorBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___warriorBattleStation_22;
	// UnityEngine.Transform TrainingSystem::thiefBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___thiefBattleStation_23;
	// UnityEngine.Transform TrainingSystem::spiderOneBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___spiderOneBattleStation_24;
	// UnityEngine.Transform TrainingSystem::spiderTwoBattleStation
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___spiderTwoBattleStation_25;
	// UnityEngine.UI.Image TrainingSystem::mageBorder
	Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* ___mageBorder_26;
	// UnityEngine.UI.Image TrainingSystem::warriorBorder
	Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* ___warriorBorder_27;
	// UnityEngine.UI.Image TrainingSystem::thiefBorder
	Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* ___thiefBorder_28;
	// Unit TrainingSystem::mage
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___mage_29;
	// Unit TrainingSystem::sorcerer
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___sorcerer_30;
	// Unit TrainingSystem::warrior
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___warrior_31;
	// Unit TrainingSystem::spiderOne
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___spiderOne_32;
	// Unit TrainingSystem::thief
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___thief_33;
	// Unit TrainingSystem::spiderTwo
	Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___spiderTwo_34;
	// TMPro.TMP_Text TrainingSystem::dialogueWindow
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___dialogueWindow_35;
	// BattleHUD TrainingSystem::MageHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___MageHUD_36;
	// BattleHUD TrainingSystem::SorcererHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___SorcererHUD_37;
	// BattleHUD TrainingSystem::WarriorHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___WarriorHUD_38;
	// BattleHUD TrainingSystem::SpiderOneHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___SpiderOneHUD_39;
	// BattleHUD TrainingSystem::ThiefHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___ThiefHUD_40;
	// BattleHUD TrainingSystem::SpiderTwoHUD
	BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* ___SpiderTwoHUD_41;
	// System.Int32 TrainingSystem::playersTurnsCount
	int32_t ___playersTurnsCount_42;
	// System.Int32 TrainingSystem::enemyesTurnsCount
	int32_t ___enemyesTurnsCount_43;
	// BattleState TrainingSystem::state
	int32_t ___state_44;
};

// UnityEngine.EventSystems.UIBehaviour
struct UIBehaviour_tB9D4295827BD2EEDEF0749200C6CA7090C742A9D  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
};

// Unit
struct Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
	// System.String Unit::unitName
	String_t* ___unitName_4;
	// System.Int32 Unit::unitLevel
	int32_t ___unitLevel_5;
	// System.Int32 Unit::damage
	int32_t ___damage_6;
	// System.Int32 Unit::maxHP
	int32_t ___maxHP_7;
	// System.Int32 Unit::currentHP
	int32_t ___currentHP_8;
};

// UnityEngine.UI.Graphic
struct Graphic_tCBFCA4585A19E2B75465AECFEAC43F4016BF7931  : public UIBehaviour_tB9D4295827BD2EEDEF0749200C6CA7090C742A9D
{
	// UnityEngine.Material UnityEngine.UI.Graphic::m_Material
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___m_Material_6;
	// UnityEngine.Color UnityEngine.UI.Graphic::m_Color
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___m_Color_7;
	// System.Boolean UnityEngine.UI.Graphic::m_SkipLayoutUpdate
	bool ___m_SkipLayoutUpdate_8;
	// System.Boolean UnityEngine.UI.Graphic::m_SkipMaterialUpdate
	bool ___m_SkipMaterialUpdate_9;
	// System.Boolean UnityEngine.UI.Graphic::m_RaycastTarget
	bool ___m_RaycastTarget_10;
	// UnityEngine.Vector4 UnityEngine.UI.Graphic::m_RaycastPadding
	Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 ___m_RaycastPadding_11;
	// UnityEngine.RectTransform UnityEngine.UI.Graphic::m_RectTransform
	RectTransform_t6C5DA5E41A89E0F488B001E45E58963480E543A5* ___m_RectTransform_12;
	// UnityEngine.CanvasRenderer UnityEngine.UI.Graphic::m_CanvasRenderer
	CanvasRenderer_tAB9A55A976C4E3B2B37D0CE5616E5685A8B43860* ___m_CanvasRenderer_13;
	// UnityEngine.Canvas UnityEngine.UI.Graphic::m_Canvas
	Canvas_t2DB4CEFDFF732884866C83F11ABF75F5AE8FFB26* ___m_Canvas_14;
	// System.Boolean UnityEngine.UI.Graphic::m_VertsDirty
	bool ___m_VertsDirty_15;
	// System.Boolean UnityEngine.UI.Graphic::m_MaterialDirty
	bool ___m_MaterialDirty_16;
	// UnityEngine.Events.UnityAction UnityEngine.UI.Graphic::m_OnDirtyLayoutCallback
	UnityAction_t11A1F3B953B365C072A5DCC32677EE1796A962A7* ___m_OnDirtyLayoutCallback_17;
	// UnityEngine.Events.UnityAction UnityEngine.UI.Graphic::m_OnDirtyVertsCallback
	UnityAction_t11A1F3B953B365C072A5DCC32677EE1796A962A7* ___m_OnDirtyVertsCallback_18;
	// UnityEngine.Events.UnityAction UnityEngine.UI.Graphic::m_OnDirtyMaterialCallback
	UnityAction_t11A1F3B953B365C072A5DCC32677EE1796A962A7* ___m_OnDirtyMaterialCallback_19;
	// UnityEngine.Mesh UnityEngine.UI.Graphic::m_CachedMesh
	Mesh_t6D9C539763A09BC2B12AEAEF36F6DFFC98AE63D4* ___m_CachedMesh_22;
	// UnityEngine.Vector2[] UnityEngine.UI.Graphic::m_CachedUvs
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___m_CachedUvs_23;
	// UnityEngine.UI.CoroutineTween.TweenRunner`1<UnityEngine.UI.CoroutineTween.ColorTween> UnityEngine.UI.Graphic::m_ColorTweenRunner
	TweenRunner_1_t5BB0582F926E75E2FE795492679A6CF55A4B4BC4* ___m_ColorTweenRunner_24;
	// System.Boolean UnityEngine.UI.Graphic::<useLegacyMeshGeneration>k__BackingField
	bool ___U3CuseLegacyMeshGenerationU3Ek__BackingField_25;
};

struct Graphic_tCBFCA4585A19E2B75465AECFEAC43F4016BF7931_StaticFields
{
	// UnityEngine.Material UnityEngine.UI.Graphic::s_DefaultUI
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___s_DefaultUI_4;
	// UnityEngine.Texture2D UnityEngine.UI.Graphic::s_WhiteTexture
	Texture2D_tE6505BC111DD8A424A9DBE8E05D7D09E11FFFCF4* ___s_WhiteTexture_5;
	// UnityEngine.Mesh UnityEngine.UI.Graphic::s_Mesh
	Mesh_t6D9C539763A09BC2B12AEAEF36F6DFFC98AE63D4* ___s_Mesh_20;
	// UnityEngine.UI.VertexHelper UnityEngine.UI.Graphic::s_VertexHelper
	VertexHelper_tB905FCB02AE67CBEE5F265FE37A5938FC5D136FE* ___s_VertexHelper_21;
};

// UnityEngine.UI.Selectable
struct Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712  : public UIBehaviour_tB9D4295827BD2EEDEF0749200C6CA7090C742A9D
{
	// System.Boolean UnityEngine.UI.Selectable::m_EnableCalled
	bool ___m_EnableCalled_6;
	// UnityEngine.UI.Navigation UnityEngine.UI.Selectable::m_Navigation
	Navigation_t4D2E201D65749CF4E104E8AC1232CF1D6F14795C ___m_Navigation_7;
	// UnityEngine.UI.Selectable/Transition UnityEngine.UI.Selectable::m_Transition
	int32_t ___m_Transition_8;
	// UnityEngine.UI.ColorBlock UnityEngine.UI.Selectable::m_Colors
	ColorBlock_tDD7C62E7AFE442652FC98F8D058CE8AE6BFD7C11 ___m_Colors_9;
	// UnityEngine.UI.SpriteState UnityEngine.UI.Selectable::m_SpriteState
	SpriteState_tC8199570BE6337FB5C49347C97892B4222E5AACD ___m_SpriteState_10;
	// UnityEngine.UI.AnimationTriggers UnityEngine.UI.Selectable::m_AnimationTriggers
	AnimationTriggers_tA0DC06F89C5280C6DD972F6F4C8A56D7F4F79074* ___m_AnimationTriggers_11;
	// System.Boolean UnityEngine.UI.Selectable::m_Interactable
	bool ___m_Interactable_12;
	// UnityEngine.UI.Graphic UnityEngine.UI.Selectable::m_TargetGraphic
	Graphic_tCBFCA4585A19E2B75465AECFEAC43F4016BF7931* ___m_TargetGraphic_13;
	// System.Boolean UnityEngine.UI.Selectable::m_GroupsAllowInteraction
	bool ___m_GroupsAllowInteraction_14;
	// System.Int32 UnityEngine.UI.Selectable::m_CurrentIndex
	int32_t ___m_CurrentIndex_15;
	// System.Boolean UnityEngine.UI.Selectable::<isPointerInside>k__BackingField
	bool ___U3CisPointerInsideU3Ek__BackingField_16;
	// System.Boolean UnityEngine.UI.Selectable::<isPointerDown>k__BackingField
	bool ___U3CisPointerDownU3Ek__BackingField_17;
	// System.Boolean UnityEngine.UI.Selectable::<hasSelection>k__BackingField
	bool ___U3ChasSelectionU3Ek__BackingField_18;
	// System.Collections.Generic.List`1<UnityEngine.CanvasGroup> UnityEngine.UI.Selectable::m_CanvasGroupCache
	List_1_t2CDCA768E7F493F5EDEBC75AEB200FD621354E35* ___m_CanvasGroupCache_19;
};

struct Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712_StaticFields
{
	// UnityEngine.UI.Selectable[] UnityEngine.UI.Selectable::s_Selectables
	SelectableU5BU5D_t4160E135F02A40F75A63F787D36F31FEC6FE91A9* ___s_Selectables_4;
	// System.Int32 UnityEngine.UI.Selectable::s_SelectableCount
	int32_t ___s_SelectableCount_5;
};

// UnityEngine.UI.Button
struct Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098  : public Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712
{
	// UnityEngine.UI.Button/ButtonClickedEvent UnityEngine.UI.Button::m_OnClick
	ButtonClickedEvent_t8EA72E90B3BD1392FB3B3EF167D5121C23569E4C* ___m_OnClick_20;
};

// UnityEngine.UI.MaskableGraphic
struct MaskableGraphic_tFC5B6BE351C90DE53744DF2A70940242774B361E  : public Graphic_tCBFCA4585A19E2B75465AECFEAC43F4016BF7931
{
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_ShouldRecalculateStencil
	bool ___m_ShouldRecalculateStencil_26;
	// UnityEngine.Material UnityEngine.UI.MaskableGraphic::m_MaskMaterial
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___m_MaskMaterial_27;
	// UnityEngine.UI.RectMask2D UnityEngine.UI.MaskableGraphic::m_ParentMask
	RectMask2D_tACF92BE999C791A665BD1ADEABF5BCEB82846670* ___m_ParentMask_28;
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_Maskable
	bool ___m_Maskable_29;
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_IsMaskingGraphic
	bool ___m_IsMaskingGraphic_30;
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_IncludeForMasking
	bool ___m_IncludeForMasking_31;
	// UnityEngine.UI.MaskableGraphic/CullStateChangedEvent UnityEngine.UI.MaskableGraphic::m_OnCullStateChanged
	CullStateChangedEvent_t6073CD0D951EC1256BF74B8F9107D68FC89B99B8* ___m_OnCullStateChanged_32;
	// System.Boolean UnityEngine.UI.MaskableGraphic::m_ShouldRecalculate
	bool ___m_ShouldRecalculate_33;
	// System.Int32 UnityEngine.UI.MaskableGraphic::m_StencilValue
	int32_t ___m_StencilValue_34;
	// UnityEngine.Vector3[] UnityEngine.UI.MaskableGraphic::m_Corners
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___m_Corners_35;
};

// UnityEngine.UI.Image
struct Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E  : public MaskableGraphic_tFC5B6BE351C90DE53744DF2A70940242774B361E
{
	// UnityEngine.Sprite UnityEngine.UI.Image::m_Sprite
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_Sprite_37;
	// UnityEngine.Sprite UnityEngine.UI.Image::m_OverrideSprite
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_OverrideSprite_38;
	// UnityEngine.UI.Image/Type UnityEngine.UI.Image::m_Type
	int32_t ___m_Type_39;
	// System.Boolean UnityEngine.UI.Image::m_PreserveAspect
	bool ___m_PreserveAspect_40;
	// System.Boolean UnityEngine.UI.Image::m_FillCenter
	bool ___m_FillCenter_41;
	// UnityEngine.UI.Image/FillMethod UnityEngine.UI.Image::m_FillMethod
	int32_t ___m_FillMethod_42;
	// System.Single UnityEngine.UI.Image::m_FillAmount
	float ___m_FillAmount_43;
	// System.Boolean UnityEngine.UI.Image::m_FillClockwise
	bool ___m_FillClockwise_44;
	// System.Int32 UnityEngine.UI.Image::m_FillOrigin
	int32_t ___m_FillOrigin_45;
	// System.Single UnityEngine.UI.Image::m_AlphaHitTestMinimumThreshold
	float ___m_AlphaHitTestMinimumThreshold_46;
	// System.Boolean UnityEngine.UI.Image::m_Tracked
	bool ___m_Tracked_47;
	// System.Boolean UnityEngine.UI.Image::m_UseSpriteMesh
	bool ___m_UseSpriteMesh_48;
	// System.Single UnityEngine.UI.Image::m_PixelsPerUnitMultiplier
	float ___m_PixelsPerUnitMultiplier_49;
	// System.Single UnityEngine.UI.Image::m_CachedReferencePixelsPerUnit
	float ___m_CachedReferencePixelsPerUnit_50;
};

struct Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E_StaticFields
{
	// UnityEngine.Material UnityEngine.UI.Image::s_ETC1DefaultUI
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___s_ETC1DefaultUI_36;
	// UnityEngine.Vector2[] UnityEngine.UI.Image::s_VertScratch
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___s_VertScratch_51;
	// UnityEngine.Vector2[] UnityEngine.UI.Image::s_UVScratch
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___s_UVScratch_52;
	// UnityEngine.Vector3[] UnityEngine.UI.Image::s_Xy
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___s_Xy_53;
	// UnityEngine.Vector3[] UnityEngine.UI.Image::s_Uv
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___s_Uv_54;
	// System.Collections.Generic.List`1<UnityEngine.UI.Image> UnityEngine.UI.Image::m_TrackedTexturelessImages
	List_1_tE6BB71ABF15905EFA2BE92C38A2716547AEADB19* ___m_TrackedTexturelessImages_55;
	// System.Boolean UnityEngine.UI.Image::s_Initialized
	bool ___s_Initialized_56;
};

// TMPro.TMP_Text
struct TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9  : public MaskableGraphic_tFC5B6BE351C90DE53744DF2A70940242774B361E
{
	// System.String TMPro.TMP_Text::m_text
	String_t* ___m_text_36;
	// System.Boolean TMPro.TMP_Text::m_IsTextBackingStringDirty
	bool ___m_IsTextBackingStringDirty_37;
	// TMPro.ITextPreprocessor TMPro.TMP_Text::m_TextPreprocessor
	RuntimeObject* ___m_TextPreprocessor_38;
	// System.Boolean TMPro.TMP_Text::m_isRightToLeft
	bool ___m_isRightToLeft_39;
	// TMPro.TMP_FontAsset TMPro.TMP_Text::m_fontAsset
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___m_fontAsset_40;
	// TMPro.TMP_FontAsset TMPro.TMP_Text::m_currentFontAsset
	TMP_FontAsset_t923BF2F78D7C5AC36376E168A1193B7CB4855160* ___m_currentFontAsset_41;
	// System.Boolean TMPro.TMP_Text::m_isSDFShader
	bool ___m_isSDFShader_42;
	// UnityEngine.Material TMPro.TMP_Text::m_sharedMaterial
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___m_sharedMaterial_43;
	// UnityEngine.Material TMPro.TMP_Text::m_currentMaterial
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___m_currentMaterial_44;
	// System.Int32 TMPro.TMP_Text::m_currentMaterialIndex
	int32_t ___m_currentMaterialIndex_48;
	// UnityEngine.Material[] TMPro.TMP_Text::m_fontSharedMaterials
	MaterialU5BU5D_t2B1D11C42DB07A4400C0535F92DBB87A2E346D3D* ___m_fontSharedMaterials_49;
	// UnityEngine.Material TMPro.TMP_Text::m_fontMaterial
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___m_fontMaterial_50;
	// UnityEngine.Material[] TMPro.TMP_Text::m_fontMaterials
	MaterialU5BU5D_t2B1D11C42DB07A4400C0535F92DBB87A2E346D3D* ___m_fontMaterials_51;
	// System.Boolean TMPro.TMP_Text::m_isMaterialDirty
	bool ___m_isMaterialDirty_52;
	// UnityEngine.Color32 TMPro.TMP_Text::m_fontColor32
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___m_fontColor32_53;
	// UnityEngine.Color TMPro.TMP_Text::m_fontColor
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___m_fontColor_54;
	// UnityEngine.Color32 TMPro.TMP_Text::m_underlineColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___m_underlineColor_56;
	// UnityEngine.Color32 TMPro.TMP_Text::m_strikethroughColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___m_strikethroughColor_57;
	// System.Boolean TMPro.TMP_Text::m_enableVertexGradient
	bool ___m_enableVertexGradient_58;
	// TMPro.ColorMode TMPro.TMP_Text::m_colorMode
	int32_t ___m_colorMode_59;
	// TMPro.VertexGradient TMPro.TMP_Text::m_fontColorGradient
	VertexGradient_t2C057B53C0EA6E987C2B7BAB0305E686DA1C9A8F ___m_fontColorGradient_60;
	// TMPro.TMP_ColorGradient TMPro.TMP_Text::m_fontColorGradientPreset
	TMP_ColorGradient_t17B51752B4E9499A1FF7D875DCEC1D15A0F4AEBB* ___m_fontColorGradientPreset_61;
	// TMPro.TMP_SpriteAsset TMPro.TMP_Text::m_spriteAsset
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___m_spriteAsset_62;
	// System.Boolean TMPro.TMP_Text::m_tintAllSprites
	bool ___m_tintAllSprites_63;
	// System.Boolean TMPro.TMP_Text::m_tintSprite
	bool ___m_tintSprite_64;
	// UnityEngine.Color32 TMPro.TMP_Text::m_spriteColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___m_spriteColor_65;
	// TMPro.TMP_StyleSheet TMPro.TMP_Text::m_StyleSheet
	TMP_StyleSheet_t70C71699F5CB2D855C361DBB78A44C901236C859* ___m_StyleSheet_66;
	// TMPro.TMP_Style TMPro.TMP_Text::m_TextStyle
	TMP_Style_tA9E5B1B35EBFE24EF980CEA03251B638282E120C* ___m_TextStyle_67;
	// System.Int32 TMPro.TMP_Text::m_TextStyleHashCode
	int32_t ___m_TextStyleHashCode_68;
	// System.Boolean TMPro.TMP_Text::m_overrideHtmlColors
	bool ___m_overrideHtmlColors_69;
	// UnityEngine.Color32 TMPro.TMP_Text::m_faceColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___m_faceColor_70;
	// UnityEngine.Color32 TMPro.TMP_Text::m_outlineColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___m_outlineColor_71;
	// System.Single TMPro.TMP_Text::m_outlineWidth
	float ___m_outlineWidth_72;
	// System.Single TMPro.TMP_Text::m_fontSize
	float ___m_fontSize_73;
	// System.Single TMPro.TMP_Text::m_currentFontSize
	float ___m_currentFontSize_74;
	// System.Single TMPro.TMP_Text::m_fontSizeBase
	float ___m_fontSizeBase_75;
	// TMPro.TMP_TextProcessingStack`1<System.Single> TMPro.TMP_Text::m_sizeStack
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___m_sizeStack_76;
	// TMPro.FontWeight TMPro.TMP_Text::m_fontWeight
	int32_t ___m_fontWeight_77;
	// TMPro.FontWeight TMPro.TMP_Text::m_FontWeightInternal
	int32_t ___m_FontWeightInternal_78;
	// TMPro.TMP_TextProcessingStack`1<TMPro.FontWeight> TMPro.TMP_Text::m_FontWeightStack
	TMP_TextProcessingStack_1_tA5C8CED87DD9E73F6359E23B334FFB5B6F813FD4 ___m_FontWeightStack_79;
	// System.Boolean TMPro.TMP_Text::m_enableAutoSizing
	bool ___m_enableAutoSizing_80;
	// System.Single TMPro.TMP_Text::m_maxFontSize
	float ___m_maxFontSize_81;
	// System.Single TMPro.TMP_Text::m_minFontSize
	float ___m_minFontSize_82;
	// System.Int32 TMPro.TMP_Text::m_AutoSizeIterationCount
	int32_t ___m_AutoSizeIterationCount_83;
	// System.Int32 TMPro.TMP_Text::m_AutoSizeMaxIterationCount
	int32_t ___m_AutoSizeMaxIterationCount_84;
	// System.Boolean TMPro.TMP_Text::m_IsAutoSizePointSizeSet
	bool ___m_IsAutoSizePointSizeSet_85;
	// System.Single TMPro.TMP_Text::m_fontSizeMin
	float ___m_fontSizeMin_86;
	// System.Single TMPro.TMP_Text::m_fontSizeMax
	float ___m_fontSizeMax_87;
	// TMPro.FontStyles TMPro.TMP_Text::m_fontStyle
	int32_t ___m_fontStyle_88;
	// TMPro.FontStyles TMPro.TMP_Text::m_FontStyleInternal
	int32_t ___m_FontStyleInternal_89;
	// TMPro.TMP_FontStyleStack TMPro.TMP_Text::m_fontStyleStack
	TMP_FontStyleStack_t52885F172FADBC21346C835B5302167BDA8020DC ___m_fontStyleStack_90;
	// System.Boolean TMPro.TMP_Text::m_isUsingBold
	bool ___m_isUsingBold_91;
	// TMPro.HorizontalAlignmentOptions TMPro.TMP_Text::m_HorizontalAlignment
	int32_t ___m_HorizontalAlignment_92;
	// TMPro.VerticalAlignmentOptions TMPro.TMP_Text::m_VerticalAlignment
	int32_t ___m_VerticalAlignment_93;
	// TMPro.TextAlignmentOptions TMPro.TMP_Text::m_textAlignment
	int32_t ___m_textAlignment_94;
	// TMPro.HorizontalAlignmentOptions TMPro.TMP_Text::m_lineJustification
	int32_t ___m_lineJustification_95;
	// TMPro.TMP_TextProcessingStack`1<TMPro.HorizontalAlignmentOptions> TMPro.TMP_Text::m_lineJustificationStack
	TMP_TextProcessingStack_1_t243EA1B5D7FD2295D6533B953F0BBE8F52EFB8A0 ___m_lineJustificationStack_96;
	// UnityEngine.Vector3[] TMPro.TMP_Text::m_textContainerLocalCorners
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___m_textContainerLocalCorners_97;
	// System.Single TMPro.TMP_Text::m_characterSpacing
	float ___m_characterSpacing_98;
	// System.Single TMPro.TMP_Text::m_cSpacing
	float ___m_cSpacing_99;
	// System.Single TMPro.TMP_Text::m_monoSpacing
	float ___m_monoSpacing_100;
	// System.Single TMPro.TMP_Text::m_wordSpacing
	float ___m_wordSpacing_101;
	// System.Single TMPro.TMP_Text::m_lineSpacing
	float ___m_lineSpacing_102;
	// System.Single TMPro.TMP_Text::m_lineSpacingDelta
	float ___m_lineSpacingDelta_103;
	// System.Single TMPro.TMP_Text::m_lineHeight
	float ___m_lineHeight_104;
	// System.Boolean TMPro.TMP_Text::m_IsDrivenLineSpacing
	bool ___m_IsDrivenLineSpacing_105;
	// System.Single TMPro.TMP_Text::m_lineSpacingMax
	float ___m_lineSpacingMax_106;
	// System.Single TMPro.TMP_Text::m_paragraphSpacing
	float ___m_paragraphSpacing_107;
	// System.Single TMPro.TMP_Text::m_charWidthMaxAdj
	float ___m_charWidthMaxAdj_108;
	// System.Single TMPro.TMP_Text::m_charWidthAdjDelta
	float ___m_charWidthAdjDelta_109;
	// System.Boolean TMPro.TMP_Text::m_enableWordWrapping
	bool ___m_enableWordWrapping_110;
	// System.Boolean TMPro.TMP_Text::m_isCharacterWrappingEnabled
	bool ___m_isCharacterWrappingEnabled_111;
	// System.Boolean TMPro.TMP_Text::m_isNonBreakingSpace
	bool ___m_isNonBreakingSpace_112;
	// System.Boolean TMPro.TMP_Text::m_isIgnoringAlignment
	bool ___m_isIgnoringAlignment_113;
	// System.Single TMPro.TMP_Text::m_wordWrappingRatios
	float ___m_wordWrappingRatios_114;
	// TMPro.TextOverflowModes TMPro.TMP_Text::m_overflowMode
	int32_t ___m_overflowMode_115;
	// System.Int32 TMPro.TMP_Text::m_firstOverflowCharacterIndex
	int32_t ___m_firstOverflowCharacterIndex_116;
	// TMPro.TMP_Text TMPro.TMP_Text::m_linkedTextComponent
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___m_linkedTextComponent_117;
	// TMPro.TMP_Text TMPro.TMP_Text::parentLinkedComponent
	TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* ___parentLinkedComponent_118;
	// System.Boolean TMPro.TMP_Text::m_isTextTruncated
	bool ___m_isTextTruncated_119;
	// System.Boolean TMPro.TMP_Text::m_enableKerning
	bool ___m_enableKerning_120;
	// System.Single TMPro.TMP_Text::m_GlyphHorizontalAdvanceAdjustment
	float ___m_GlyphHorizontalAdvanceAdjustment_121;
	// System.Boolean TMPro.TMP_Text::m_enableExtraPadding
	bool ___m_enableExtraPadding_122;
	// System.Boolean TMPro.TMP_Text::checkPaddingRequired
	bool ___checkPaddingRequired_123;
	// System.Boolean TMPro.TMP_Text::m_isRichText
	bool ___m_isRichText_124;
	// System.Boolean TMPro.TMP_Text::m_parseCtrlCharacters
	bool ___m_parseCtrlCharacters_125;
	// System.Boolean TMPro.TMP_Text::m_isOverlay
	bool ___m_isOverlay_126;
	// System.Boolean TMPro.TMP_Text::m_isOrthographic
	bool ___m_isOrthographic_127;
	// System.Boolean TMPro.TMP_Text::m_isCullingEnabled
	bool ___m_isCullingEnabled_128;
	// System.Boolean TMPro.TMP_Text::m_isMaskingEnabled
	bool ___m_isMaskingEnabled_129;
	// System.Boolean TMPro.TMP_Text::isMaskUpdateRequired
	bool ___isMaskUpdateRequired_130;
	// System.Boolean TMPro.TMP_Text::m_ignoreCulling
	bool ___m_ignoreCulling_131;
	// TMPro.TextureMappingOptions TMPro.TMP_Text::m_horizontalMapping
	int32_t ___m_horizontalMapping_132;
	// TMPro.TextureMappingOptions TMPro.TMP_Text::m_verticalMapping
	int32_t ___m_verticalMapping_133;
	// System.Single TMPro.TMP_Text::m_uvLineOffset
	float ___m_uvLineOffset_134;
	// TMPro.TextRenderFlags TMPro.TMP_Text::m_renderMode
	int32_t ___m_renderMode_135;
	// TMPro.VertexSortingOrder TMPro.TMP_Text::m_geometrySortingOrder
	int32_t ___m_geometrySortingOrder_136;
	// System.Boolean TMPro.TMP_Text::m_IsTextObjectScaleStatic
	bool ___m_IsTextObjectScaleStatic_137;
	// System.Boolean TMPro.TMP_Text::m_VertexBufferAutoSizeReduction
	bool ___m_VertexBufferAutoSizeReduction_138;
	// System.Int32 TMPro.TMP_Text::m_firstVisibleCharacter
	int32_t ___m_firstVisibleCharacter_139;
	// System.Int32 TMPro.TMP_Text::m_maxVisibleCharacters
	int32_t ___m_maxVisibleCharacters_140;
	// System.Int32 TMPro.TMP_Text::m_maxVisibleWords
	int32_t ___m_maxVisibleWords_141;
	// System.Int32 TMPro.TMP_Text::m_maxVisibleLines
	int32_t ___m_maxVisibleLines_142;
	// System.Boolean TMPro.TMP_Text::m_useMaxVisibleDescender
	bool ___m_useMaxVisibleDescender_143;
	// System.Int32 TMPro.TMP_Text::m_pageToDisplay
	int32_t ___m_pageToDisplay_144;
	// System.Boolean TMPro.TMP_Text::m_isNewPage
	bool ___m_isNewPage_145;
	// UnityEngine.Vector4 TMPro.TMP_Text::m_margin
	Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 ___m_margin_146;
	// System.Single TMPro.TMP_Text::m_marginLeft
	float ___m_marginLeft_147;
	// System.Single TMPro.TMP_Text::m_marginRight
	float ___m_marginRight_148;
	// System.Single TMPro.TMP_Text::m_marginWidth
	float ___m_marginWidth_149;
	// System.Single TMPro.TMP_Text::m_marginHeight
	float ___m_marginHeight_150;
	// System.Single TMPro.TMP_Text::m_width
	float ___m_width_151;
	// TMPro.TMP_TextInfo TMPro.TMP_Text::m_textInfo
	TMP_TextInfo_t09A8E906329422C3F0C059876801DD695B8D524D* ___m_textInfo_152;
	// System.Boolean TMPro.TMP_Text::m_havePropertiesChanged
	bool ___m_havePropertiesChanged_153;
	// System.Boolean TMPro.TMP_Text::m_isUsingLegacyAnimationComponent
	bool ___m_isUsingLegacyAnimationComponent_154;
	// UnityEngine.Transform TMPro.TMP_Text::m_transform
	Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___m_transform_155;
	// UnityEngine.RectTransform TMPro.TMP_Text::m_rectTransform
	RectTransform_t6C5DA5E41A89E0F488B001E45E58963480E543A5* ___m_rectTransform_156;
	// UnityEngine.Vector2 TMPro.TMP_Text::m_PreviousRectTransformSize
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___m_PreviousRectTransformSize_157;
	// UnityEngine.Vector2 TMPro.TMP_Text::m_PreviousPivotPosition
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___m_PreviousPivotPosition_158;
	// System.Boolean TMPro.TMP_Text::<autoSizeTextContainer>k__BackingField
	bool ___U3CautoSizeTextContainerU3Ek__BackingField_159;
	// System.Boolean TMPro.TMP_Text::m_autoSizeTextContainer
	bool ___m_autoSizeTextContainer_160;
	// UnityEngine.Mesh TMPro.TMP_Text::m_mesh
	Mesh_t6D9C539763A09BC2B12AEAEF36F6DFFC98AE63D4* ___m_mesh_161;
	// System.Boolean TMPro.TMP_Text::m_isVolumetricText
	bool ___m_isVolumetricText_162;
	// System.Action`1<TMPro.TMP_TextInfo> TMPro.TMP_Text::OnPreRenderText
	Action_1_tB93AB717F9D419A1BEC832FF76E74EAA32184CC1* ___OnPreRenderText_165;
	// TMPro.TMP_SpriteAnimator TMPro.TMP_Text::m_spriteAnimator
	TMP_SpriteAnimator_t2E0F016A61CA343E3222FF51E7CF0E53F9F256E4* ___m_spriteAnimator_166;
	// System.Single TMPro.TMP_Text::m_flexibleHeight
	float ___m_flexibleHeight_167;
	// System.Single TMPro.TMP_Text::m_flexibleWidth
	float ___m_flexibleWidth_168;
	// System.Single TMPro.TMP_Text::m_minWidth
	float ___m_minWidth_169;
	// System.Single TMPro.TMP_Text::m_minHeight
	float ___m_minHeight_170;
	// System.Single TMPro.TMP_Text::m_maxWidth
	float ___m_maxWidth_171;
	// System.Single TMPro.TMP_Text::m_maxHeight
	float ___m_maxHeight_172;
	// UnityEngine.UI.LayoutElement TMPro.TMP_Text::m_LayoutElement
	LayoutElement_tB1F24CC11AF4AA87015C8D8EE06D22349C5BF40A* ___m_LayoutElement_173;
	// System.Single TMPro.TMP_Text::m_preferredWidth
	float ___m_preferredWidth_174;
	// System.Single TMPro.TMP_Text::m_renderedWidth
	float ___m_renderedWidth_175;
	// System.Boolean TMPro.TMP_Text::m_isPreferredWidthDirty
	bool ___m_isPreferredWidthDirty_176;
	// System.Single TMPro.TMP_Text::m_preferredHeight
	float ___m_preferredHeight_177;
	// System.Single TMPro.TMP_Text::m_renderedHeight
	float ___m_renderedHeight_178;
	// System.Boolean TMPro.TMP_Text::m_isPreferredHeightDirty
	bool ___m_isPreferredHeightDirty_179;
	// System.Boolean TMPro.TMP_Text::m_isCalculatingPreferredValues
	bool ___m_isCalculatingPreferredValues_180;
	// System.Int32 TMPro.TMP_Text::m_layoutPriority
	int32_t ___m_layoutPriority_181;
	// System.Boolean TMPro.TMP_Text::m_isLayoutDirty
	bool ___m_isLayoutDirty_182;
	// System.Boolean TMPro.TMP_Text::m_isAwake
	bool ___m_isAwake_183;
	// System.Boolean TMPro.TMP_Text::m_isWaitingOnResourceLoad
	bool ___m_isWaitingOnResourceLoad_184;
	// TMPro.TMP_Text/TextInputSources TMPro.TMP_Text::m_inputSource
	int32_t ___m_inputSource_185;
	// System.Single TMPro.TMP_Text::m_fontScaleMultiplier
	float ___m_fontScaleMultiplier_186;
	// System.Single TMPro.TMP_Text::tag_LineIndent
	float ___tag_LineIndent_190;
	// System.Single TMPro.TMP_Text::tag_Indent
	float ___tag_Indent_191;
	// TMPro.TMP_TextProcessingStack`1<System.Single> TMPro.TMP_Text::m_indentStack
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___m_indentStack_192;
	// System.Boolean TMPro.TMP_Text::tag_NoParsing
	bool ___tag_NoParsing_193;
	// System.Boolean TMPro.TMP_Text::m_isParsingText
	bool ___m_isParsingText_194;
	// UnityEngine.Matrix4x4 TMPro.TMP_Text::m_FXMatrix
	Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6 ___m_FXMatrix_195;
	// System.Boolean TMPro.TMP_Text::m_isFXMatrixSet
	bool ___m_isFXMatrixSet_196;
	// TMPro.TMP_Text/UnicodeChar[] TMPro.TMP_Text::m_TextProcessingArray
	UnicodeCharU5BU5D_t67F27D09F8EB28D2C42DFF16FE60054F157012F5* ___m_TextProcessingArray_197;
	// System.Int32 TMPro.TMP_Text::m_InternalTextProcessingArraySize
	int32_t ___m_InternalTextProcessingArraySize_198;
	// TMPro.TMP_CharacterInfo[] TMPro.TMP_Text::m_internalCharacterInfo
	TMP_CharacterInfoU5BU5D_t297D56FCF66DAA99D8FEA7C30F9F3926902C5B99* ___m_internalCharacterInfo_199;
	// System.Int32 TMPro.TMP_Text::m_totalCharacterCount
	int32_t ___m_totalCharacterCount_200;
	// System.Int32 TMPro.TMP_Text::m_characterCount
	int32_t ___m_characterCount_207;
	// System.Int32 TMPro.TMP_Text::m_firstCharacterOfLine
	int32_t ___m_firstCharacterOfLine_208;
	// System.Int32 TMPro.TMP_Text::m_firstVisibleCharacterOfLine
	int32_t ___m_firstVisibleCharacterOfLine_209;
	// System.Int32 TMPro.TMP_Text::m_lastCharacterOfLine
	int32_t ___m_lastCharacterOfLine_210;
	// System.Int32 TMPro.TMP_Text::m_lastVisibleCharacterOfLine
	int32_t ___m_lastVisibleCharacterOfLine_211;
	// System.Int32 TMPro.TMP_Text::m_lineNumber
	int32_t ___m_lineNumber_212;
	// System.Int32 TMPro.TMP_Text::m_lineVisibleCharacterCount
	int32_t ___m_lineVisibleCharacterCount_213;
	// System.Int32 TMPro.TMP_Text::m_pageNumber
	int32_t ___m_pageNumber_214;
	// System.Single TMPro.TMP_Text::m_PageAscender
	float ___m_PageAscender_215;
	// System.Single TMPro.TMP_Text::m_maxTextAscender
	float ___m_maxTextAscender_216;
	// System.Single TMPro.TMP_Text::m_maxCapHeight
	float ___m_maxCapHeight_217;
	// System.Single TMPro.TMP_Text::m_ElementAscender
	float ___m_ElementAscender_218;
	// System.Single TMPro.TMP_Text::m_ElementDescender
	float ___m_ElementDescender_219;
	// System.Single TMPro.TMP_Text::m_maxLineAscender
	float ___m_maxLineAscender_220;
	// System.Single TMPro.TMP_Text::m_maxLineDescender
	float ___m_maxLineDescender_221;
	// System.Single TMPro.TMP_Text::m_startOfLineAscender
	float ___m_startOfLineAscender_222;
	// System.Single TMPro.TMP_Text::m_startOfLineDescender
	float ___m_startOfLineDescender_223;
	// System.Single TMPro.TMP_Text::m_lineOffset
	float ___m_lineOffset_224;
	// TMPro.Extents TMPro.TMP_Text::m_meshExtents
	Extents_tA2D2F95811D0A18CB7AC3570D2D8F8CD3AF4C4A8 ___m_meshExtents_225;
	// UnityEngine.Color32 TMPro.TMP_Text::m_htmlColor
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___m_htmlColor_226;
	// TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> TMPro.TMP_Text::m_colorStack
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___m_colorStack_227;
	// TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> TMPro.TMP_Text::m_underlineColorStack
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___m_underlineColorStack_228;
	// TMPro.TMP_TextProcessingStack`1<UnityEngine.Color32> TMPro.TMP_Text::m_strikethroughColorStack
	TMP_TextProcessingStack_1_tF2CD5BE59E5EB22EA9E3EE3043A004EA918C4BB3 ___m_strikethroughColorStack_229;
	// TMPro.TMP_TextProcessingStack`1<TMPro.HighlightState> TMPro.TMP_Text::m_HighlightStateStack
	TMP_TextProcessingStack_1_t57AECDCC936A7FF1D6CF66CA11560B28A675648D ___m_HighlightStateStack_230;
	// TMPro.TMP_ColorGradient TMPro.TMP_Text::m_colorGradientPreset
	TMP_ColorGradient_t17B51752B4E9499A1FF7D875DCEC1D15A0F4AEBB* ___m_colorGradientPreset_231;
	// TMPro.TMP_TextProcessingStack`1<TMPro.TMP_ColorGradient> TMPro.TMP_Text::m_colorGradientStack
	TMP_TextProcessingStack_1_tC8FAEB17246D3B171EFD11165A5761AE39B40D0C ___m_colorGradientStack_232;
	// System.Boolean TMPro.TMP_Text::m_colorGradientPresetIsTinted
	bool ___m_colorGradientPresetIsTinted_233;
	// System.Single TMPro.TMP_Text::m_tabSpacing
	float ___m_tabSpacing_234;
	// System.Single TMPro.TMP_Text::m_spacing
	float ___m_spacing_235;
	// TMPro.TMP_TextProcessingStack`1<System.Int32>[] TMPro.TMP_Text::m_TextStyleStacks
	TMP_TextProcessingStack_1U5BU5D_t08293E0BB072311BB96170F351D1083BCA97B9B2* ___m_TextStyleStacks_236;
	// System.Int32 TMPro.TMP_Text::m_TextStyleStackDepth
	int32_t ___m_TextStyleStackDepth_237;
	// TMPro.TMP_TextProcessingStack`1<System.Int32> TMPro.TMP_Text::m_ItalicAngleStack
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___m_ItalicAngleStack_238;
	// System.Int32 TMPro.TMP_Text::m_ItalicAngle
	int32_t ___m_ItalicAngle_239;
	// TMPro.TMP_TextProcessingStack`1<System.Int32> TMPro.TMP_Text::m_actionStack
	TMP_TextProcessingStack_1_tFBA719426D68CE1F2B5849D97AF5E5D65846290C ___m_actionStack_240;
	// System.Single TMPro.TMP_Text::m_padding
	float ___m_padding_241;
	// System.Single TMPro.TMP_Text::m_baselineOffset
	float ___m_baselineOffset_242;
	// TMPro.TMP_TextProcessingStack`1<System.Single> TMPro.TMP_Text::m_baselineOffsetStack
	TMP_TextProcessingStack_1_t138EC06BE7F101AA0A3C8D2DC951E55AACE085E9 ___m_baselineOffsetStack_243;
	// System.Single TMPro.TMP_Text::m_xAdvance
	float ___m_xAdvance_244;
	// TMPro.TMP_TextElementType TMPro.TMP_Text::m_textElementType
	int32_t ___m_textElementType_245;
	// TMPro.TMP_TextElement TMPro.TMP_Text::m_cached_TextElement
	TMP_TextElement_t262A55214F712D4274485ABE5676E5254B84D0A5* ___m_cached_TextElement_246;
	// TMPro.TMP_Text/SpecialCharacter TMPro.TMP_Text::m_Ellipsis
	SpecialCharacter_t6C1DBE8C490706D1620899BAB7F0B8091AD26777 ___m_Ellipsis_247;
	// TMPro.TMP_Text/SpecialCharacter TMPro.TMP_Text::m_Underline
	SpecialCharacter_t6C1DBE8C490706D1620899BAB7F0B8091AD26777 ___m_Underline_248;
	// TMPro.TMP_SpriteAsset TMPro.TMP_Text::m_defaultSpriteAsset
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___m_defaultSpriteAsset_249;
	// TMPro.TMP_SpriteAsset TMPro.TMP_Text::m_currentSpriteAsset
	TMP_SpriteAsset_t81F779E6F705CE190DC0D1F93A954CB8B1774B39* ___m_currentSpriteAsset_250;
	// System.Int32 TMPro.TMP_Text::m_spriteCount
	int32_t ___m_spriteCount_251;
	// System.Int32 TMPro.TMP_Text::m_spriteIndex
	int32_t ___m_spriteIndex_252;
	// System.Int32 TMPro.TMP_Text::m_spriteAnimationID
	int32_t ___m_spriteAnimationID_253;
	// System.Boolean TMPro.TMP_Text::m_ignoreActiveState
	bool ___m_ignoreActiveState_256;
	// TMPro.TMP_Text/TextBackingContainer TMPro.TMP_Text::m_TextBackingArray
	TextBackingContainer_t33D1CE628E7B26C45EDAC1D87BEF2DD22A5C6361 ___m_TextBackingArray_257;
	// System.Decimal[] TMPro.TMP_Text::k_Power
	DecimalU5BU5D_t93BA0C88FA80728F73B792EE1A5199D0C060B615* ___k_Power_258;
};

struct TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9_StaticFields
{
	// TMPro.MaterialReference[] TMPro.TMP_Text::m_materialReferences
	MaterialReferenceU5BU5D_t7491D335AB3E3E13CE9C0F5E931F396F6A02E1F2* ___m_materialReferences_45;
	// System.Collections.Generic.Dictionary`2<System.Int32,System.Int32> TMPro.TMP_Text::m_materialReferenceIndexLookup
	Dictionary_2_tABE19B9C5C52F1DE14F0D3287B2696E7D7419180* ___m_materialReferenceIndexLookup_46;
	// TMPro.TMP_TextProcessingStack`1<TMPro.MaterialReference> TMPro.TMP_Text::m_materialReferenceStack
	TMP_TextProcessingStack_1_tB03E08F69415B281A5A81138F09E49EE58402DF9 ___m_materialReferenceStack_47;
	// UnityEngine.Color32 TMPro.TMP_Text::s_colorWhite
	Color32_t73C5004937BF5BB8AD55323D51AAA40A898EF48B ___s_colorWhite_55;
	// System.Func`3<System.Int32,System.String,TMPro.TMP_FontAsset> TMPro.TMP_Text::OnFontAssetRequest
	Func_3_tC721DF8CDD07ED66A4833A19A2ED2302608C906C* ___OnFontAssetRequest_163;
	// System.Func`3<System.Int32,System.String,TMPro.TMP_SpriteAsset> TMPro.TMP_Text::OnSpriteAssetRequest
	Func_3_t6F6D9932638EA1A5A45303C6626C818C25D164E5* ___OnSpriteAssetRequest_164;
	// System.Char[] TMPro.TMP_Text::m_htmlTag
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___m_htmlTag_187;
	// TMPro.RichTextTagAttribute[] TMPro.TMP_Text::m_xmlAttribute
	RichTextTagAttributeU5BU5D_t5816316EFD8F59DBC30B9F88E15828C564E47B6D* ___m_xmlAttribute_188;
	// System.Single[] TMPro.TMP_Text::m_attributeParameterValues
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___m_attributeParameterValues_189;
	// TMPro.WordWrapState TMPro.TMP_Text::m_SavedWordWrapState
	WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A ___m_SavedWordWrapState_201;
	// TMPro.WordWrapState TMPro.TMP_Text::m_SavedLineState
	WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A ___m_SavedLineState_202;
	// TMPro.WordWrapState TMPro.TMP_Text::m_SavedEllipsisState
	WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A ___m_SavedEllipsisState_203;
	// TMPro.WordWrapState TMPro.TMP_Text::m_SavedLastValidState
	WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A ___m_SavedLastValidState_204;
	// TMPro.WordWrapState TMPro.TMP_Text::m_SavedSoftLineBreakState
	WordWrapState_t80F67D8CAA9B1A0A3D5266521E23A9F3100EDD0A ___m_SavedSoftLineBreakState_205;
	// TMPro.TMP_TextProcessingStack`1<TMPro.WordWrapState> TMPro.TMP_Text::m_EllipsisInsertionCandidateStack
	TMP_TextProcessingStack_1_t2DDA00FFC64AF6E3AFD475AB2086D16C34787E0F ___m_EllipsisInsertionCandidateStack_206;
	// Unity.Profiling.ProfilerMarker TMPro.TMP_Text::k_ParseTextMarker
	ProfilerMarker_tA256E18DA86EDBC5528CE066FC91C96EE86501AD ___k_ParseTextMarker_254;
	// Unity.Profiling.ProfilerMarker TMPro.TMP_Text::k_InsertNewLineMarker
	ProfilerMarker_tA256E18DA86EDBC5528CE066FC91C96EE86501AD ___k_InsertNewLineMarker_255;
	// UnityEngine.Vector2 TMPro.TMP_Text::k_LargePositiveVector2
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___k_LargePositiveVector2_259;
	// UnityEngine.Vector2 TMPro.TMP_Text::k_LargeNegativeVector2
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___k_LargeNegativeVector2_260;
	// System.Single TMPro.TMP_Text::k_LargePositiveFloat
	float ___k_LargePositiveFloat_261;
	// System.Single TMPro.TMP_Text::k_LargeNegativeFloat
	float ___k_LargeNegativeFloat_262;
	// System.Int32 TMPro.TMP_Text::k_LargePositiveInt
	int32_t ___k_LargePositiveInt_263;
	// System.Int32 TMPro.TMP_Text::k_LargeNegativeInt
	int32_t ___k_LargeNegativeInt_264;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif
// System.String[]
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248  : public RuntimeArray
{
	ALIGN_FIELD (8) String_t* m_Items[1];

	inline String_t* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline String_t** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, String_t* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline String_t* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline String_t** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, String_t* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// System.Char[]
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB  : public RuntimeArray
{
	ALIGN_FIELD (8) Il2CppChar m_Items[1];

	inline Il2CppChar GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Il2CppChar* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Il2CppChar value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Il2CppChar GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Il2CppChar* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Il2CppChar value)
	{
		m_Items[index] = value;
	}
};


// T UnityEngine.Object::FindObjectOfType<System.Object>()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Object_FindObjectOfType_TisRuntimeObject_m9990A7304DF02BA1ED160587D1C2F6DAE89BB343_gshared (const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Queue`1<System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Queue_1__ctor_m6E2A5A8173E0CC524496D5155C737DF8FD10D0EB_gshared (Queue_1_tE9EF546915795972C3BFD68FBB8FA859D3BAF3B5* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Queue`1<System.Object>::Clear()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Queue_1_Clear_m70861E24CF43ECFF3BC5C2AD4EE55963D54D8711_gshared (Queue_1_tE9EF546915795972C3BFD68FBB8FA859D3BAF3B5* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Queue`1<System.Object>::Enqueue(T)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Queue_1_Enqueue_m5CB8CF3906F1289F92036F0973EC5BE3450402EF_gshared (Queue_1_tE9EF546915795972C3BFD68FBB8FA859D3BAF3B5* __this, RuntimeObject* ___item0, const RuntimeMethod* method) ;
// System.Int32 System.Collections.Generic.Queue`1<System.Object>::get_Count()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Queue_1_get_Count_m1768ADA9855B7CDA14C9C42E098A287F1A39C3A2_gshared_inline (Queue_1_tE9EF546915795972C3BFD68FBB8FA859D3BAF3B5* __this, const RuntimeMethod* method) ;
// T System.Collections.Generic.Queue`1<System.Object>::Dequeue()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Queue_1_Dequeue_m86B243DF9EC238316EC3D27DF3E0AB8DB0987E84_gshared (Queue_1_tE9EF546915795972C3BFD68FBB8FA859D3BAF3B5* __this, const RuntimeMethod* method) ;
// T UnityEngine.Object::Instantiate<System.Object>(T,UnityEngine.Transform)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Object_Instantiate_TisRuntimeObject_m872899879F710B2E55BC157F35464F03877C8DFA_gshared (RuntimeObject* ___original0, Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___parent1, const RuntimeMethod* method) ;
// T UnityEngine.GameObject::GetComponent<System.Object>()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* GameObject_GetComponent_TisRuntimeObject_m6EAED4AA356F0F48288F67899E5958792395563B_gshared (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method) ;

// System.Void System.Object::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
// System.String System.String::Concat(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D (String_t* ___str00, String_t* ___str11, const RuntimeMethod* method) ;
// T UnityEngine.Object::FindObjectOfType<AudioManager>()
inline AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538 (const RuntimeMethod* method)
{
	return ((  AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* (*) (const RuntimeMethod*))Object_FindObjectOfType_TisRuntimeObject_m9990A7304DF02BA1ED160587D1C2F6DAE89BB343_gshared)(method);
}
// System.Void AudioManager::Play(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F (AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* __this, String_t* ___name0, const RuntimeMethod* method) ;
// System.Void UnityEngine.Animator::SetBool(System.String,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B (Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* __this, String_t* ___name0, bool ___value1, const RuntimeMethod* method) ;
// System.Void UnityEngine.WaitForSeconds::.ctor(System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* __this, float ___seconds0, const RuntimeMethod* method) ;
// System.Int32 UnityEngine.Random::Range(System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Random_Range_mD4D2DEE3D2E75D07740C9A6F93B3088B03BBB8F8 (int32_t ___minInclusive0, int32_t ___maxExclusive1, const RuntimeMethod* method) ;
// System.Boolean Unit::TakeDamage(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615 (Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* __this, int32_t ___dmg0, const RuntimeMethod* method) ;
// System.Void BattleHUD::SetHP(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541 (BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* __this, int32_t ___hp0, const RuntimeMethod* method) ;
// System.Void UnityEngine.Object::Destroy(UnityEngine.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object_Destroy_mFCDAE6333522488F60597AF019EA90BB1207A5AA (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C* ___obj0, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo::EndBattle()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// System.Void BattleSystemLevelTwo::PlayerTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleSystemLevelTwo_PlayerTurn_mBD8FDCD2007B0D6F796ACBE7CEFF93D3597FB981 (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// System.Boolean Unit::WarriorDamage(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Unit_WarriorDamage_m7C6F78B508EBDD027A57B31F26E25628863CDE99 (Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* __this, int32_t ___dmg0, const RuntimeMethod* method) ;
// System.Void System.NotSupportedException::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* __this, const RuntimeMethod* method) ;
// UnityEngine.GameObject UnityEngine.Component::get_gameObject()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B (Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3* __this, const RuntimeMethod* method) ;
// System.Void UnityEngine.GameObject::SetActive(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92 (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, bool ___value0, const RuntimeMethod* method) ;
// System.Void UnityEngine.Behaviour::set_enabled(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A (Behaviour_t01970CFBBA658497AE30F311C447DB0440BAB7FA* __this, bool ___value0, const RuntimeMethod* method) ;
// System.Collections.IEnumerator BattleSystemLevelTwo::EnemyTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C (BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* __this, const RuntimeMethod* method) ;
// UnityEngine.Coroutine UnityEngine.MonoBehaviour::StartCoroutine(System.Collections.IEnumerator)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812 (MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71* __this, RuntimeObject* ___routine0, const RuntimeMethod* method) ;
// System.Void Unit::Heal(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Unit_Heal_m476D3657F3522114DF6D7672234E7A6FFFC8941A (Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* __this, int32_t ___amount0, const RuntimeMethod* method) ;
// System.Void UnityEngine.SceneManagement.SceneManager::LoadScene(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SceneManager_LoadScene_mE00D17D79AD74B307F913BBF296A36115548DB6D (int32_t ___sceneBuildIndex0, const RuntimeMethod* method) ;
// System.Void UnityEngine.Application::Quit()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Application_Quit_m965C6D4CA85A24DD95B347D22837074F19C58134 (const RuntimeMethod* method) ;
// UnityEngine.SceneManagement.Scene UnityEngine.SceneManagement.SceneManager::GetActiveScene()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Scene_tA1DC762B79745EB5140F054C884855B922318356 SceneManager_GetActiveScene_m2DB2A1ACB84805968A4B6396BFDFB92C0AF32BCE (const RuntimeMethod* method) ;
// System.String UnityEngine.SceneManagement.Scene::get_name()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Scene_get_name_m3C818DFA663E159274DAD823B780C7616C5E2A8C (Scene_tA1DC762B79745EB5140F054C884855B922318356* __this, const RuntimeMethod* method) ;
// System.Void UnityEngine.SceneManagement.SceneManager::LoadScene(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SceneManager_LoadScene_m7237839058F581BFCA0A79BB96F6F931469E43CF (String_t* ___sceneName0, const RuntimeMethod* method) ;
// System.Int32 UnityEngine.SceneManagement.Scene::get_buildIndex()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Scene_get_buildIndex_m82B6E0C96C85C952B7A2D794DB73CDA99AA9A57E (Scene_tA1DC762B79745EB5140F054C884855B922318356* __this, const RuntimeMethod* method) ;
// System.Void UnityEngine.MonoBehaviour::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E (MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Queue`1<System.String>::.ctor()
inline void Queue_1__ctor_mDDCE4EE6A52F7D218F7DD54BDA1F1649606C70AE (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* __this, const RuntimeMethod* method)
{
	((  void (*) (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31*, const RuntimeMethod*))Queue_1__ctor_m6E2A5A8173E0CC524496D5155C737DF8FD10D0EB_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Queue`1<System.String>::Clear()
inline void Queue_1_Clear_m2940241A954390D7F98892868E94AB370C13EF25 (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* __this, const RuntimeMethod* method)
{
	((  void (*) (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31*, const RuntimeMethod*))Queue_1_Clear_m70861E24CF43ECFF3BC5C2AD4EE55963D54D8711_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Queue`1<System.String>::Enqueue(T)
inline void Queue_1_Enqueue_mE91EF674187E035F117B16FDF3B5F0815BD67832 (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* __this, String_t* ___item0, const RuntimeMethod* method)
{
	((  void (*) (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31*, String_t*, const RuntimeMethod*))Queue_1_Enqueue_m5CB8CF3906F1289F92036F0973EC5BE3450402EF_gshared)(__this, ___item0, method);
}
// System.Void DialogManager::DisplayNextSentence()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogManager_DisplayNextSentence_m70AE509AE36DF80305197257C3D750809BDCC599 (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, const RuntimeMethod* method) ;
// System.Int32 System.Collections.Generic.Queue`1<System.String>::get_Count()
inline int32_t Queue_1_get_Count_m4764E86DDE9F43FD517EF8675D1240B9B4A41B5D_inline (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31*, const RuntimeMethod*))Queue_1_get_Count_m1768ADA9855B7CDA14C9C42E098A287F1A39C3A2_gshared_inline)(__this, method);
}
// System.Void DialogManager::EndDialogue()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogManager_EndDialogue_m346A0CE2730BEB6240DF89415BF90F9C295C4F5C (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, const RuntimeMethod* method) ;
// T System.Collections.Generic.Queue`1<System.String>::Dequeue()
inline String_t* Queue_1_Dequeue_mD1CC66D4AA0E4AA615FBD01B897BCB42EE89E9DB (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* __this, const RuntimeMethod* method)
{
	return ((  String_t* (*) (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31*, const RuntimeMethod*))Queue_1_Dequeue_m86B243DF9EC238316EC3D27DF3E0AB8DB0987E84_gshared)(__this, method);
}
// System.Void UnityEngine.MonoBehaviour::StopAllCoroutines()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonoBehaviour_StopAllCoroutines_m872033451D42013A99867D09337490017E9ED318 (MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71* __this, const RuntimeMethod* method) ;
// System.Collections.IEnumerator DialogManager::TypeSentence(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* DialogManager_TypeSentence_mF91F0B81FD1880573A0304513147732947B12CC6 (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, String_t* ___sentence0, const RuntimeMethod* method) ;
// System.Void DialogManager/<TypeSentence>d__8::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CTypeSentenceU3Ed__8__ctor_m879DFDFA7C15268057B0F5065DB7B45D1C05366C (U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) ;
// System.Char[] System.String::ToCharArray()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* String_ToCharArray_m0699A92AA3E744229EF29CB9D943C47DF4FE5B46 (String_t* __this, const RuntimeMethod* method) ;
// System.String System.Char::ToString()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Char_ToString_m2A308731F9577C06AF3C0901234E2EAC8327410C (Il2CppChar* __this, const RuntimeMethod* method) ;
// T UnityEngine.Object::FindObjectOfType<DialogManager>()
inline DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* Object_FindObjectOfType_TisDialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2_mAFB924D6C7C4715ECD45FE1973E6594647CEC4E5 (const RuntimeMethod* method)
{
	return ((  DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* (*) (const RuntimeMethod*))Object_FindObjectOfType_TisRuntimeObject_m9990A7304DF02BA1ED160587D1C2F6DAE89BB343_gshared)(method);
}
// System.Void DialogManager::StartDialogue(Dialog)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogManager_StartDialogue_m5873826E45C3A54E0B55FB971D4908BE2C7DC959 (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* ___dialog0, const RuntimeMethod* method) ;
// System.Void TrainingDialogManager::DisplayNextSentence()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogManager_DisplayNextSentence_mDB81E7E74DACD93451CC8D79211062D759FC9DA8 (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, const RuntimeMethod* method) ;
// System.Void TrainingDialogManager::EndDialogue()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogManager_EndDialogue_m84E07F1391CCA9AF7952B896814D4FC45B789CD1 (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, const RuntimeMethod* method) ;
// System.Collections.IEnumerator TrainingDialogManager::TypeSentence(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingDialogManager_TypeSentence_m9828EE7C3D413EE17D670284E1E30A8E4D7CEA8E (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, String_t* ___sentence0, const RuntimeMethod* method) ;
// System.Void TrainingDialogManager/<TypeSentence>d__9::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CTypeSentenceU3Ed__9__ctor_m67C2576DFC6134F460569872606829ABE214EF99 (U3CTypeSentenceU3Ed__9_t1B2EAAF7F0D76122B69B68FEE747935D71E37B54* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) ;
// T UnityEngine.Object::FindObjectOfType<TrainingDialogManager>()
inline TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m5BFBCD2CE8475655DECE701CD10E0F0D5249CEBE (const RuntimeMethod* method)
{
	return ((  TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* (*) (const RuntimeMethod*))Object_FindObjectOfType_TisRuntimeObject_m9990A7304DF02BA1ED160587D1C2F6DAE89BB343_gshared)(method);
}
// System.Void TrainingDialogManager::StartDialogue(Dialog)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogManager_StartDialogue_m0A0CB6FE886FE77D164B210A5E65005FDDFEB2CA (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* ___dialog0, const RuntimeMethod* method) ;
// System.Collections.IEnumerator TrainingSystem::SetupBattle()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_SetupBattle_m06A6E8912B57DCD1D6061F77639E8FC0746E0090 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Void TrainingSystem/<SetupBattle>d__42::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CSetupBattleU3Ed__42__ctor_m0F7A65556064A1804490F301C46859D008D1B250 (U3CSetupBattleU3Ed__42_t5FAB2A18BFC505EBA0EECD4446400F1F55F596C3* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) ;
// System.Void TrainingSystem/<EnemyTurn>d__43::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnemyTurnU3Ed__43__ctor_m946862E221B8F0E07FB5B2258C1499E248754D1E (U3CEnemyTurnU3Ed__43_tF4E52E0D72D0F4DADBA58602BCBBA649BD686BB2* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) ;
// System.Void UnityEngine.UI.Selectable::set_interactable(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492 (Selectable_t3251808068A17B8E92FB33590A4C2FA66D456712* __this, bool ___value0, const RuntimeMethod* method) ;
// System.Void TrainingSystem/<PlayerAttack>d__49::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerAttackU3Ed__49__ctor_m1661B1F6B385C814FBAAF14653DDF58996DEE25C (U3CPlayerAttackU3Ed__49_t5C50CAD3D3CC9AADC3EA7803951F6C9F6ADA9C06* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) ;
// System.Void TrainingSystem/<PlayerHeal>d__50::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerHealU3Ed__50__ctor_mCC98551C3E591FC65842FAA971FC39A02C1A1B50 (U3CPlayerHealU3Ed__50_tD1D83CD724AAE5A160D61E1CF427F9CBFD511816* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) ;
// System.Void TrainingSystem/<PlayerBlock>d__51::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerBlockU3Ed__51__ctor_m5DD66C58DE944B33A753E8440545A241A256AE2D (U3CPlayerBlockU3Ed__51_t1CC54632824D21CB608320C278FB99486E271E7E* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) ;
// System.Void TrainingSystem/<PlayerVanish>d__52::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerVanishU3Ed__52__ctor_mE4B2BB4FCDF11A030AB2776FCA4B02793AA61E4E (U3CPlayerVanishU3Ed__52_t87A27D2016FAD703FB24E9D3A3A84798FE4285E3* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) ;
// System.Void TrainingSystem::MageTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_MageTurn_mEB2421148434E5426C298C48BC4663B16FDA4E88 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Void TrainingSystem::WarriorTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_WarriorTurn_mD4DE29358B294F7D6E23872556E8CCB26B0DF1E0 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Void TrainingSystem::ThiefTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_ThiefTurn_m29E80D6A37E0FEE42B3B2E530F5BD5A9F3A6BEDC (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Collections.IEnumerator TrainingSystem::PlayerAttack()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_PlayerAttack_mF75B9D84D605145E2AAB65125FE1841E63EF2FD7 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Collections.IEnumerator TrainingSystem::PlayerHeal()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_PlayerHeal_mD740399BBCD2C25DA7482BF298B50B1EB6340784 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Collections.IEnumerator TrainingSystem::PlayerBlock()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_PlayerBlock_mFCF8088B558544F35B0A265C180CEB437BBF6753 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Collections.IEnumerator TrainingSystem::PlayerVanish()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_PlayerVanish_m46B5D63DC0445320CD703E9873845D62331FCDD5 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// T UnityEngine.Object::Instantiate<UnityEngine.GameObject>(T,UnityEngine.Transform)
inline GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m002192C406088F7BA156339AAA9B1BB5D69BE934 (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___original0, Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* ___parent1, const RuntimeMethod* method)
{
	return ((  GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* (*) (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*, Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1*, const RuntimeMethod*))Object_Instantiate_TisRuntimeObject_m872899879F710B2E55BC157F35464F03877C8DFA_gshared)(___original0, ___parent1, method);
}
// T UnityEngine.GameObject::GetComponent<Unit>()
inline Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09 (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method)
{
	return ((  Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* (*) (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*, const RuntimeMethod*))GameObject_GetComponent_TisRuntimeObject_m6EAED4AA356F0F48288F67899E5958792395563B_gshared)(__this, method);
}
// System.Void BattleHUD::SetHUD(Unit)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC (BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* __this, Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* ___unit0, const RuntimeMethod* method) ;
// System.Void TrainingSystem::PlayerTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_PlayerTurn_m61D04CBAFAF1AD8FB483C9DF20223D794850E3B4 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Void TrainingSystem::EndBattle()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_EndBattle_m6E9940A9626229184771D7C20C72ACF1C11B7855 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
// System.Collections.IEnumerator TrainingSystem::EnemyTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_EnemyTurn_m6D02235869F13C3D209F3EADBF8E342580314BB6 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) ;
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelTwo/<EnemyTurn>d__64::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnemyTurnU3Ed__64__ctor_m13BEDA97E1D425AF306EF2CA3DCBF0B68CE06C2C (U3CEnemyTurnU3Ed__64_t03EF53D4E183BCC13F1EFF768F7F26D08CE439D0* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void BattleSystemLevelTwo/<EnemyTurn>d__64::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnemyTurnU3Ed__64_System_IDisposable_Dispose_mB2F686B4DC1AA7A66A1B41357EF22985130A613C (U3CEnemyTurnU3Ed__64_t03EF53D4E183BCC13F1EFF768F7F26D08CE439D0* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean BattleSystemLevelTwo/<EnemyTurn>d__64::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CEnemyTurnU3Ed__64_MoveNext_m9C7A87CDD2AD7DF3CBF5402C1B2FBB8BA66DDA6A (U3CEnemyTurnU3Ed__64_t03EF53D4E183BCC13F1EFF768F7F26D08CE439D0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral449864A767F1BA0B742473CF30AD9BE8F7A2848E);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral824626592D291FB2876F44A90E4F32DF5127CA49);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral9C4A6782B9F60A0AEC08288BF5B6F1AC750A13E4);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral9CB3EF87DFB17BE3B975900F8C42600AC85A058C);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralCF008A14FE7ED4E4C67E51FEAAF94A288A4CF16F);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralEA1ACE79C77D3057CF55A016AF9194145DECCEF2);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	bool V_6 = false;
	bool V_7 = false;
	bool V_8 = false;
	bool V_9 = false;
	bool V_10 = false;
	bool V_11 = false;
	bool V_12 = false;
	bool V_13 = false;
	bool V_14 = false;
	bool V_15 = false;
	bool V_16 = false;
	bool V_17 = false;
	bool V_18 = false;
	bool V_19 = false;
	bool V_20 = false;
	bool V_21 = false;
	bool V_22 = false;
	bool V_23 = false;
	bool V_24 = false;
	bool V_25 = false;
	bool V_26 = false;
	bool V_27 = false;
	bool V_28 = false;
	bool V_29 = false;
	bool V_30 = false;
	bool V_31 = false;
	bool V_32 = false;
	bool V_33 = false;
	bool V_34 = false;
	bool V_35 = false;
	bool V_36 = false;
	bool V_37 = false;
	bool V_38 = false;
	bool V_39 = false;
	bool V_40 = false;
	bool V_41 = false;
	bool V_42 = false;
	bool V_43 = false;
	bool V_44 = false;
	bool V_45 = false;
	bool V_46 = false;
	bool V_47 = false;
	int32_t G_B33_0 = 0;
	int32_t G_B39_0 = 0;
	int32_t G_B49_0 = 0;
	int32_t G_B56_0 = 0;
	int32_t G_B63_0 = 0;
	int32_t G_B70_0 = 0;
	int32_t G_B76_0 = 0;
	int32_t G_B83_0 = 0;
	int32_t G_B90_0 = 0;
	int32_t G_B95_0 = 0;
	int32_t G_B100_0 = 0;
	int32_t G_B105_0 = 0;
	int32_t G_B111_0 = 0;
	int32_t G_B113_0 = 0;
	int32_t G_B130_0 = 0;
	int32_t G_B137_0 = 0;
	int32_t G_B146_0 = 0;
	int32_t G_B162_0 = 0;
	int32_t G_B169_0 = 0;
	int32_t G_B186_0 = 0;
	int32_t G_B194_0 = 0;
	int32_t G_B196_0 = 0;
	int32_t G_B213_0 = 0;
	int32_t G_B220_0 = 0;
	int32_t G_B229_0 = 0;
	int32_t G_B245_0 = 0;
	int32_t G_B252_0 = 0;
	int32_t G_B269_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_007e;
			}
			case 1:
			{
				goto IL_0083;
			}
			case 2:
			{
				goto IL_0088;
			}
			case 3:
			{
				goto IL_008d;
			}
			case 4:
			{
				goto IL_0092;
			}
			case 5:
			{
				goto IL_0097;
			}
			case 6:
			{
				goto IL_009c;
			}
			case 7:
			{
				goto IL_00a1;
			}
			case 8:
			{
				goto IL_00a6;
			}
			case 9:
			{
				goto IL_00ab;
			}
			case 10:
			{
				goto IL_00b0;
			}
			case 11:
			{
				goto IL_00b5;
			}
			case 12:
			{
				goto IL_00ba;
			}
			case 13:
			{
				goto IL_00bf;
			}
			case 14:
			{
				goto IL_00c4;
			}
			case 15:
			{
				goto IL_00c9;
			}
			case 16:
			{
				goto IL_00ce;
			}
			case 17:
			{
				goto IL_00d3;
			}
			case 18:
			{
				goto IL_00d8;
			}
			case 19:
			{
				goto IL_00dd;
			}
			case 20:
			{
				goto IL_00e2;
			}
			case 21:
			{
				goto IL_00e7;
			}
			case 22:
			{
				goto IL_00ec;
			}
			case 23:
			{
				goto IL_00f1;
			}
			case 24:
			{
				goto IL_00f6;
			}
			case 25:
			{
				goto IL_00fb;
			}
			case 26:
			{
				goto IL_0100;
			}
		}
	}
	{
		goto IL_0105;
	}

IL_007e:
	{
		goto IL_0107;
	}

IL_0083:
	{
		goto IL_01b7;
	}

IL_0088:
	{
		goto IL_02ae;
	}

IL_008d:
	{
		goto IL_072e;
	}

IL_0092:
	{
		goto IL_0769;
	}

IL_0097:
	{
		goto IL_080d;
	}

IL_009c:
	{
		goto IL_0848;
	}

IL_00a1:
	{
		goto IL_0979;
	}

IL_00a6:
	{
		goto IL_09b4;
	}

IL_00ab:
	{
		goto IL_0ae4;
	}

IL_00b0:
	{
		goto IL_0b20;
	}

IL_00b5:
	{
		goto IL_0c52;
	}

IL_00ba:
	{
		goto IL_0c8e;
	}

IL_00bf:
	{
		goto IL_0d33;
	}

IL_00c4:
	{
		goto IL_0d6f;
	}

IL_00c9:
	{
		goto IL_0eb2;
	}

IL_00ce:
	{
		goto IL_0eee;
	}

IL_00d3:
	{
		goto IL_0f93;
	}

IL_00d8:
	{
		goto IL_0fcf;
	}

IL_00dd:
	{
		goto IL_1101;
	}

IL_00e2:
	{
		goto IL_113d;
	}

IL_00e7:
	{
		goto IL_1290;
	}

IL_00ec:
	{
		goto IL_12cc;
	}

IL_00f1:
	{
		goto IL_13fe;
	}

IL_00f6:
	{
		goto IL_143a;
	}

IL_00fb:
	{
		goto IL_14df;
	}

IL_0100:
	{
		goto IL_151b;
	}

IL_0105:
	{
		return (bool)0;
	}

IL_0107:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if(gruntOne.currentHP  < (gruntOne.maxHP / 2) && gruntOneRage > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_2 = __this->___U3CU3E4__this_2;
		NullCheck(L_2);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_3 = L_2->___gruntOne_46;
		NullCheck(L_3);
		int32_t L_4 = L_3->___currentHP_8;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_5 = __this->___U3CU3E4__this_2;
		NullCheck(L_5);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_6 = L_5->___gruntOne_46;
		NullCheck(L_6);
		int32_t L_7 = L_6->___maxHP_7;
		if ((((int32_t)L_4) >= ((int32_t)((int32_t)(L_7/2)))))
		{
			goto IL_0143;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_8 = __this->___U3CU3E4__this_2;
		NullCheck(L_8);
		int32_t L_9 = L_8->___gruntOneRage_62;
		G_B33_0 = ((((int32_t)L_9) > ((int32_t)0))? 1 : 0);
		goto IL_0144;
	}

IL_0143:
	{
		G_B33_0 = 0;
	}

IL_0144:
	{
		V_1 = (bool)G_B33_0;
		bool L_10 = V_1;
		if (!L_10)
		{
			goto IL_0206;
		}
	}
	{
		// dialogueWindow.text = gruntOne.unitName + " ?????????? ????????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_11 = __this->___U3CU3E4__this_2;
		NullCheck(L_11);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_12 = L_11->___dialogueWindow_49;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_13 = __this->___U3CU3E4__this_2;
		NullCheck(L_13);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_14 = L_13->___gruntOne_46;
		NullCheck(L_14);
		String_t* L_15 = L_14->___unitName_4;
		String_t* L_16;
		L_16 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_15, _stringLiteralEA1ACE79C77D3057CF55A016AF9194145DECCEF2, NULL);
		NullCheck(L_12);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_12, L_16);
		// FindObjectOfType<AudioManager>().Play("GruntRage");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_17;
		L_17 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_17);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_17, _stringLiteral449864A767F1BA0B742473CF30AD9BE8F7A2848E, NULL);
		// gruntOneAnimator.SetBool("isRaging", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_18 = __this->___U3CU3E4__this_2;
		NullCheck(L_18);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_19 = L_18->___gruntOneAnimator_17;
		NullCheck(L_19);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_19, _stringLiteralCF008A14FE7ED4E4C67E51FEAAF94A288A4CF16F, (bool)1, NULL);
		// yield return new WaitForSeconds(1.150f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_20 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_20);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_20, (1.14999998f), NULL);
		__this->___U3CU3E2__current_1 = L_20;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_20);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_01b7:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isRaging", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_21 = __this->___U3CU3E4__this_2;
		NullCheck(L_21);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_22 = L_21->___gruntOneAnimator_17;
		NullCheck(L_22);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_22, _stringLiteralCF008A14FE7ED4E4C67E51FEAAF94A288A4CF16F, (bool)0, NULL);
		// gruntOne.damage*=2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_23 = __this->___U3CU3E4__this_2;
		NullCheck(L_23);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_24 = L_23->___gruntOne_46;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_25 = L_24;
		NullCheck(L_25);
		int32_t L_26 = L_25->___damage_6;
		NullCheck(L_25);
		L_25->___damage_6 = ((int32_t)il2cpp_codegen_multiply(L_26, 2));
		// gruntOneRage--;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_27 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_28 = __this->___U3CU3E4__this_2;
		NullCheck(L_28);
		int32_t L_29 = L_28->___gruntOneRage_62;
		NullCheck(L_27);
		L_27->___gruntOneRage_62 = ((int32_t)il2cpp_codegen_subtract(L_29, 1));
	}

IL_0206:
	{
		// if (gruntTwo.currentHP < (gruntTwo.maxHP / 2) && gruntTwoRage > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_30 = __this->___U3CU3E4__this_2;
		NullCheck(L_30);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_31 = L_30->___gruntTwo_48;
		NullCheck(L_31);
		int32_t L_32 = L_31->___currentHP_8;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_33 = __this->___U3CU3E4__this_2;
		NullCheck(L_33);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_34 = L_33->___gruntTwo_48;
		NullCheck(L_34);
		int32_t L_35 = L_34->___maxHP_7;
		if ((((int32_t)L_32) >= ((int32_t)((int32_t)(L_35/2)))))
		{
			goto IL_023a;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_36 = __this->___U3CU3E4__this_2;
		NullCheck(L_36);
		int32_t L_37 = L_36->___gruntTwoRage_63;
		G_B39_0 = ((((int32_t)L_37) > ((int32_t)0))? 1 : 0);
		goto IL_023b;
	}

IL_023a:
	{
		G_B39_0 = 0;
	}

IL_023b:
	{
		V_2 = (bool)G_B39_0;
		bool L_38 = V_2;
		if (!L_38)
		{
			goto IL_02fd;
		}
	}
	{
		// dialogueWindow.text = gruntTwo.unitName + " ?????????? ????????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_39 = __this->___U3CU3E4__this_2;
		NullCheck(L_39);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_40 = L_39->___dialogueWindow_49;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_41 = __this->___U3CU3E4__this_2;
		NullCheck(L_41);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_42 = L_41->___gruntTwo_48;
		NullCheck(L_42);
		String_t* L_43 = L_42->___unitName_4;
		String_t* L_44;
		L_44 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_43, _stringLiteralEA1ACE79C77D3057CF55A016AF9194145DECCEF2, NULL);
		NullCheck(L_40);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_40, L_44);
		// FindObjectOfType<AudioManager>().Play("GruntRage");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_45;
		L_45 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_45);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_45, _stringLiteral449864A767F1BA0B742473CF30AD9BE8F7A2848E, NULL);
		// gruntTwoAnimator.SetBool("isRaging", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_46 = __this->___U3CU3E4__this_2;
		NullCheck(L_46);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_47 = L_46->___gruntTwoAnimator_18;
		NullCheck(L_47);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_47, _stringLiteralCF008A14FE7ED4E4C67E51FEAAF94A288A4CF16F, (bool)1, NULL);
		// yield return new WaitForSeconds(1.150f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_48 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_48);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_48, (1.14999998f), NULL);
		__this->___U3CU3E2__current_1 = L_48;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_48);
		__this->___U3CU3E1__state_0 = 2;
		return (bool)1;
	}

IL_02ae:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isRaging", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_49 = __this->___U3CU3E4__this_2;
		NullCheck(L_49);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_50 = L_49->___gruntTwoAnimator_18;
		NullCheck(L_50);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_50, _stringLiteralCF008A14FE7ED4E4C67E51FEAAF94A288A4CF16F, (bool)0, NULL);
		// gruntTwo.damage *= 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_51 = __this->___U3CU3E4__this_2;
		NullCheck(L_51);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_52 = L_51->___gruntTwo_48;
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_53 = L_52;
		NullCheck(L_53);
		int32_t L_54 = L_53->___damage_6;
		NullCheck(L_53);
		L_53->___damage_6 = ((int32_t)il2cpp_codegen_multiply(L_54, 2));
		// gruntTwoRage--;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_55 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_56 = __this->___U3CU3E4__this_2;
		NullCheck(L_56);
		int32_t L_57 = L_56->___gruntTwoRage_63;
		NullCheck(L_55);
		L_55->___gruntTwoRage_63 = ((int32_t)il2cpp_codegen_subtract(L_57, 1));
	}

IL_02fd:
	{
		// if (isClickedBlock == true)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_58 = __this->___U3CU3E4__this_2;
		NullCheck(L_58);
		bool L_59 = L_58->___isClickedBlock_57;
		V_3 = L_59;
		bool L_60 = V_3;
		if (!L_60)
		{
			goto IL_031f;
		}
	}
	{
		// randomPlayer = 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_61 = __this->___U3CU3E4__this_2;
		NullCheck(L_61);
		L_61->___randomPlayer_59 = 2;
		goto IL_0519;
	}

IL_031f:
	{
		// else if (mage.currentHP > 0 && warrior.currentHP > 0 && thief.currentHP > 0 && thiefVanish <= 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_62 = __this->___U3CU3E4__this_2;
		NullCheck(L_62);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_63 = L_62->___mage_44;
		NullCheck(L_63);
		int32_t L_64 = L_63->___currentHP_8;
		if ((((int32_t)L_64) <= ((int32_t)0)))
		{
			goto IL_036b;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_65 = __this->___U3CU3E4__this_2;
		NullCheck(L_65);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_66 = L_65->___warrior_45;
		NullCheck(L_66);
		int32_t L_67 = L_66->___currentHP_8;
		if ((((int32_t)L_67) <= ((int32_t)0)))
		{
			goto IL_036b;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_68 = __this->___U3CU3E4__this_2;
		NullCheck(L_68);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_69 = L_68->___thief_47;
		NullCheck(L_69);
		int32_t L_70 = L_69->___currentHP_8;
		if ((((int32_t)L_70) <= ((int32_t)0)))
		{
			goto IL_036b;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_71 = __this->___U3CU3E4__this_2;
		NullCheck(L_71);
		int32_t L_72 = L_71->___thiefVanish_61;
		G_B49_0 = ((((int32_t)((((int32_t)L_72) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_036c;
	}

IL_036b:
	{
		G_B49_0 = 0;
	}

IL_036c:
	{
		V_4 = (bool)G_B49_0;
		bool L_73 = V_4;
		if (!L_73)
		{
			goto IL_038b;
		}
	}
	{
		// randomPlayer = Random.Range(1, 4);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_74 = __this->___U3CU3E4__this_2;
		int32_t L_75;
		L_75 = Random_Range_mD4D2DEE3D2E75D07740C9A6F93B3088B03BBB8F8(1, 4, NULL);
		NullCheck(L_74);
		L_74->___randomPlayer_59 = L_75;
		goto IL_0519;
	}

IL_038b:
	{
		// else if (mage.currentHP <= 0 && warrior.currentHP > 0 && thief.currentHP > 0 && thiefVanish <= 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_76 = __this->___U3CU3E4__this_2;
		NullCheck(L_76);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_77 = L_76->___mage_44;
		NullCheck(L_77);
		int32_t L_78 = L_77->___currentHP_8;
		if ((((int32_t)L_78) > ((int32_t)0)))
		{
			goto IL_03d7;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_79 = __this->___U3CU3E4__this_2;
		NullCheck(L_79);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_80 = L_79->___warrior_45;
		NullCheck(L_80);
		int32_t L_81 = L_80->___currentHP_8;
		if ((((int32_t)L_81) <= ((int32_t)0)))
		{
			goto IL_03d7;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_82 = __this->___U3CU3E4__this_2;
		NullCheck(L_82);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_83 = L_82->___thief_47;
		NullCheck(L_83);
		int32_t L_84 = L_83->___currentHP_8;
		if ((((int32_t)L_84) <= ((int32_t)0)))
		{
			goto IL_03d7;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_85 = __this->___U3CU3E4__this_2;
		NullCheck(L_85);
		int32_t L_86 = L_85->___thiefVanish_61;
		G_B56_0 = ((((int32_t)((((int32_t)L_86) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_03d8;
	}

IL_03d7:
	{
		G_B56_0 = 0;
	}

IL_03d8:
	{
		V_5 = (bool)G_B56_0;
		bool L_87 = V_5;
		if (!L_87)
		{
			goto IL_03f7;
		}
	}
	{
		// randomPlayer = Random.Range(2, 4);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_88 = __this->___U3CU3E4__this_2;
		int32_t L_89;
		L_89 = Random_Range_mD4D2DEE3D2E75D07740C9A6F93B3088B03BBB8F8(2, 4, NULL);
		NullCheck(L_88);
		L_88->___randomPlayer_59 = L_89;
		goto IL_0519;
	}

IL_03f7:
	{
		// else if (warrior.currentHP <= 0 && mage.currentHP > 0 && thief.currentHP > 0 && thiefVanish <= 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_90 = __this->___U3CU3E4__this_2;
		NullCheck(L_90);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_91 = L_90->___warrior_45;
		NullCheck(L_91);
		int32_t L_92 = L_91->___currentHP_8;
		if ((((int32_t)L_92) > ((int32_t)0)))
		{
			goto IL_0443;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_93 = __this->___U3CU3E4__this_2;
		NullCheck(L_93);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_94 = L_93->___mage_44;
		NullCheck(L_94);
		int32_t L_95 = L_94->___currentHP_8;
		if ((((int32_t)L_95) <= ((int32_t)0)))
		{
			goto IL_0443;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_96 = __this->___U3CU3E4__this_2;
		NullCheck(L_96);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_97 = L_96->___thief_47;
		NullCheck(L_97);
		int32_t L_98 = L_97->___currentHP_8;
		if ((((int32_t)L_98) <= ((int32_t)0)))
		{
			goto IL_0443;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_99 = __this->___U3CU3E4__this_2;
		NullCheck(L_99);
		int32_t L_100 = L_99->___thiefVanish_61;
		G_B63_0 = ((((int32_t)((((int32_t)L_100) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0444;
	}

IL_0443:
	{
		G_B63_0 = 0;
	}

IL_0444:
	{
		V_6 = (bool)G_B63_0;
		bool L_101 = V_6;
		if (!L_101)
		{
			goto IL_0463;
		}
	}
	{
		// randomPlayer = Random.Range(3, 5);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_102 = __this->___U3CU3E4__this_2;
		int32_t L_103;
		L_103 = Random_Range_mD4D2DEE3D2E75D07740C9A6F93B3088B03BBB8F8(3, 5, NULL);
		NullCheck(L_102);
		L_102->___randomPlayer_59 = L_103;
		goto IL_0519;
	}

IL_0463:
	{
		// else if ((thief.currentHP <= 0 || thiefVanish > 0) && warrior.currentHP > 0 && mage.currentHP > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_104 = __this->___U3CU3E4__this_2;
		NullCheck(L_104);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_105 = L_104->___thief_47;
		NullCheck(L_105);
		int32_t L_106 = L_105->___currentHP_8;
		if ((((int32_t)L_106) <= ((int32_t)0)))
		{
			goto IL_0484;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_107 = __this->___U3CU3E4__this_2;
		NullCheck(L_107);
		int32_t L_108 = L_107->___thiefVanish_61;
		if ((((int32_t)L_108) <= ((int32_t)0)))
		{
			goto IL_04ac;
		}
	}

IL_0484:
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_109 = __this->___U3CU3E4__this_2;
		NullCheck(L_109);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_110 = L_109->___warrior_45;
		NullCheck(L_110);
		int32_t L_111 = L_110->___currentHP_8;
		if ((((int32_t)L_111) <= ((int32_t)0)))
		{
			goto IL_04ac;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_112 = __this->___U3CU3E4__this_2;
		NullCheck(L_112);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_113 = L_112->___mage_44;
		NullCheck(L_113);
		int32_t L_114 = L_113->___currentHP_8;
		G_B70_0 = ((((int32_t)L_114) > ((int32_t)0))? 1 : 0);
		goto IL_04ad;
	}

IL_04ac:
	{
		G_B70_0 = 0;
	}

IL_04ad:
	{
		V_7 = (bool)G_B70_0;
		bool L_115 = V_7;
		if (!L_115)
		{
			goto IL_04c9;
		}
	}
	{
		// randomPlayer = Random.Range(1, 3);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_116 = __this->___U3CU3E4__this_2;
		int32_t L_117;
		L_117 = Random_Range_mD4D2DEE3D2E75D07740C9A6F93B3088B03BBB8F8(1, 3, NULL);
		NullCheck(L_116);
		L_116->___randomPlayer_59 = L_117;
		goto IL_0519;
	}

IL_04c9:
	{
		// else if (mage.currentHP <= 0 && warrior.currentHP <= 0 && thief.currentHP > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_118 = __this->___U3CU3E4__this_2;
		NullCheck(L_118);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_119 = L_118->___mage_44;
		NullCheck(L_119);
		int32_t L_120 = L_119->___currentHP_8;
		if ((((int32_t)L_120) > ((int32_t)0)))
		{
			goto IL_0504;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_121 = __this->___U3CU3E4__this_2;
		NullCheck(L_121);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_122 = L_121->___warrior_45;
		NullCheck(L_122);
		int32_t L_123 = L_122->___currentHP_8;
		if ((((int32_t)L_123) > ((int32_t)0)))
		{
			goto IL_0504;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_124 = __this->___U3CU3E4__this_2;
		NullCheck(L_124);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_125 = L_124->___thief_47;
		NullCheck(L_125);
		int32_t L_126 = L_125->___currentHP_8;
		G_B76_0 = ((((int32_t)L_126) > ((int32_t)0))? 1 : 0);
		goto IL_0505;
	}

IL_0504:
	{
		G_B76_0 = 0;
	}

IL_0505:
	{
		V_8 = (bool)G_B76_0;
		bool L_127 = V_8;
		if (!L_127)
		{
			goto IL_0519;
		}
	}
	{
		// randomPlayer = 3;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_128 = __this->___U3CU3E4__this_2;
		NullCheck(L_128);
		L_128->___randomPlayer_59 = 3;
	}

IL_0519:
	{
		// if (mage.currentHP <= 0 && (thief.currentHP <= 0 || thiefVanish > 0) && warrior.currentHP > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_129 = __this->___U3CU3E4__this_2;
		NullCheck(L_129);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_130 = L_129->___mage_44;
		NullCheck(L_130);
		int32_t L_131 = L_130->___currentHP_8;
		if ((((int32_t)L_131) > ((int32_t)0)))
		{
			goto IL_0562;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_132 = __this->___U3CU3E4__this_2;
		NullCheck(L_132);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_133 = L_132->___thief_47;
		NullCheck(L_133);
		int32_t L_134 = L_133->___currentHP_8;
		if ((((int32_t)L_134) <= ((int32_t)0)))
		{
			goto IL_054d;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_135 = __this->___U3CU3E4__this_2;
		NullCheck(L_135);
		int32_t L_136 = L_135->___thiefVanish_61;
		if ((((int32_t)L_136) <= ((int32_t)0)))
		{
			goto IL_0562;
		}
	}

IL_054d:
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_137 = __this->___U3CU3E4__this_2;
		NullCheck(L_137);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_138 = L_137->___warrior_45;
		NullCheck(L_138);
		int32_t L_139 = L_138->___currentHP_8;
		G_B83_0 = ((((int32_t)L_139) > ((int32_t)0))? 1 : 0);
		goto IL_0563;
	}

IL_0562:
	{
		G_B83_0 = 0;
	}

IL_0563:
	{
		V_9 = (bool)G_B83_0;
		bool L_140 = V_9;
		if (!L_140)
		{
			goto IL_0579;
		}
	}
	{
		// randomPlayer = 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_141 = __this->___U3CU3E4__this_2;
		NullCheck(L_141);
		L_141->___randomPlayer_59 = 2;
		goto IL_05d7;
	}

IL_0579:
	{
		// else if ((thief.currentHP <= 0 || thiefVanish > 0) && warrior.currentHP <= 0 && mage.currentHP > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_142 = __this->___U3CU3E4__this_2;
		NullCheck(L_142);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_143 = L_142->___thief_47;
		NullCheck(L_143);
		int32_t L_144 = L_143->___currentHP_8;
		if ((((int32_t)L_144) <= ((int32_t)0)))
		{
			goto IL_059a;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_145 = __this->___U3CU3E4__this_2;
		NullCheck(L_145);
		int32_t L_146 = L_145->___thiefVanish_61;
		if ((((int32_t)L_146) <= ((int32_t)0)))
		{
			goto IL_05c2;
		}
	}

IL_059a:
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_147 = __this->___U3CU3E4__this_2;
		NullCheck(L_147);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_148 = L_147->___warrior_45;
		NullCheck(L_148);
		int32_t L_149 = L_148->___currentHP_8;
		if ((((int32_t)L_149) > ((int32_t)0)))
		{
			goto IL_05c2;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_150 = __this->___U3CU3E4__this_2;
		NullCheck(L_150);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_151 = L_150->___mage_44;
		NullCheck(L_151);
		int32_t L_152 = L_151->___currentHP_8;
		G_B90_0 = ((((int32_t)L_152) > ((int32_t)0))? 1 : 0);
		goto IL_05c3;
	}

IL_05c2:
	{
		G_B90_0 = 0;
	}

IL_05c3:
	{
		V_10 = (bool)G_B90_0;
		bool L_153 = V_10;
		if (!L_153)
		{
			goto IL_05d7;
		}
	}
	{
		// randomPlayer = 1;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_154 = __this->___U3CU3E4__this_2;
		NullCheck(L_154);
		L_154->___randomPlayer_59 = 1;
	}

IL_05d7:
	{
		// if (gruntOne.currentHP > 0 && gruntTwo.currentHP > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_155 = __this->___U3CU3E4__this_2;
		NullCheck(L_155);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_156 = L_155->___gruntOne_46;
		NullCheck(L_156);
		int32_t L_157 = L_156->___currentHP_8;
		if ((((int32_t)L_157) <= ((int32_t)0)))
		{
			goto IL_05ff;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_158 = __this->___U3CU3E4__this_2;
		NullCheck(L_158);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_159 = L_158->___gruntTwo_48;
		NullCheck(L_159);
		int32_t L_160 = L_159->___currentHP_8;
		G_B95_0 = ((((int32_t)L_160) > ((int32_t)0))? 1 : 0);
		goto IL_0600;
	}

IL_05ff:
	{
		G_B95_0 = 0;
	}

IL_0600:
	{
		V_11 = (bool)G_B95_0;
		bool L_161 = V_11;
		if (!L_161)
		{
			goto IL_061c;
		}
	}
	{
		// randomEnemy = Random.Range(1, 3);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_162 = __this->___U3CU3E4__this_2;
		int32_t L_163;
		L_163 = Random_Range_mD4D2DEE3D2E75D07740C9A6F93B3088B03BBB8F8(1, 3, NULL);
		NullCheck(L_162);
		L_162->___randomEnemy_58 = L_163;
		goto IL_069b;
	}

IL_061c:
	{
		// else if (gruntOne.currentHP <= 0 && gruntTwo.currentHP > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_164 = __this->___U3CU3E4__this_2;
		NullCheck(L_164);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_165 = L_164->___gruntOne_46;
		NullCheck(L_165);
		int32_t L_166 = L_165->___currentHP_8;
		if ((((int32_t)L_166) > ((int32_t)0)))
		{
			goto IL_0644;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_167 = __this->___U3CU3E4__this_2;
		NullCheck(L_167);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_168 = L_167->___gruntTwo_48;
		NullCheck(L_168);
		int32_t L_169 = L_168->___currentHP_8;
		G_B100_0 = ((((int32_t)L_169) > ((int32_t)0))? 1 : 0);
		goto IL_0645;
	}

IL_0644:
	{
		G_B100_0 = 0;
	}

IL_0645:
	{
		V_12 = (bool)G_B100_0;
		bool L_170 = V_12;
		if (!L_170)
		{
			goto IL_065b;
		}
	}
	{
		// randomEnemy = 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_171 = __this->___U3CU3E4__this_2;
		NullCheck(L_171);
		L_171->___randomEnemy_58 = 2;
		goto IL_069b;
	}

IL_065b:
	{
		// else if (gruntOne.currentHP > 0 && gruntTwo.currentHP <= 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_172 = __this->___U3CU3E4__this_2;
		NullCheck(L_172);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_173 = L_172->___gruntOne_46;
		NullCheck(L_173);
		int32_t L_174 = L_173->___currentHP_8;
		if ((((int32_t)L_174) <= ((int32_t)0)))
		{
			goto IL_0686;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_175 = __this->___U3CU3E4__this_2;
		NullCheck(L_175);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_176 = L_175->___gruntTwo_48;
		NullCheck(L_176);
		int32_t L_177 = L_176->___currentHP_8;
		G_B105_0 = ((((int32_t)((((int32_t)L_177) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0687;
	}

IL_0686:
	{
		G_B105_0 = 0;
	}

IL_0687:
	{
		V_13 = (bool)G_B105_0;
		bool L_178 = V_13;
		if (!L_178)
		{
			goto IL_069b;
		}
	}
	{
		// randomEnemy = 1;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_179 = __this->___U3CU3E4__this_2;
		NullCheck(L_179);
		L_179->___randomEnemy_58 = 1;
	}

IL_069b:
	{
		// if (randomEnemy == 1 && (randomPlayer == 1 || randomPlayer == 4))
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_180 = __this->___U3CU3E4__this_2;
		NullCheck(L_180);
		int32_t L_181 = L_180->___randomEnemy_58;
		if ((!(((uint32_t)L_181) == ((uint32_t)1))))
		{
			goto IL_06ca;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_182 = __this->___U3CU3E4__this_2;
		NullCheck(L_182);
		int32_t L_183 = L_182->___randomPlayer_59;
		if ((((int32_t)L_183) == ((int32_t)1)))
		{
			goto IL_06c7;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_184 = __this->___U3CU3E4__this_2;
		NullCheck(L_184);
		int32_t L_185 = L_184->___randomPlayer_59;
		G_B111_0 = ((((int32_t)L_185) == ((int32_t)4))? 1 : 0);
		goto IL_06c8;
	}

IL_06c7:
	{
		G_B111_0 = 1;
	}

IL_06c8:
	{
		G_B113_0 = G_B111_0;
		goto IL_06cb;
	}

IL_06ca:
	{
		G_B113_0 = 0;
	}

IL_06cb:
	{
		V_14 = (bool)G_B113_0;
		bool L_186 = V_14;
		if (!L_186)
		{
			goto IL_08f7;
		}
	}
	{
		// dialogueWindow.text = gruntOne.unitName + " ??????? ????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_187 = __this->___U3CU3E4__this_2;
		NullCheck(L_187);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_188 = L_187->___dialogueWindow_49;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_189 = __this->___U3CU3E4__this_2;
		NullCheck(L_189);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_190 = L_189->___gruntOne_46;
		NullCheck(L_190);
		String_t* L_191 = L_190->___unitName_4;
		String_t* L_192;
		L_192 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_191, _stringLiteral9C4A6782B9F60A0AEC08288BF5B6F1AC750A13E4, NULL);
		NullCheck(L_188);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_188, L_192);
		// if (gruntOneRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_193 = __this->___U3CU3E4__this_2;
		NullCheck(L_193);
		int32_t L_194 = L_193->___gruntOneRage_62;
		V_15 = (bool)((((int32_t)L_194) == ((int32_t)0))? 1 : 0);
		bool L_195 = V_15;
		if (!L_195)
		{
			goto IL_074f;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_196 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_196);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_196, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_196;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_196);
		__this->___U3CU3E1__state_0 = 3;
		return (bool)1;
	}

IL_072e:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isDoubleAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_197 = __this->___U3CU3E4__this_2;
		NullCheck(L_197);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_198 = L_197->___gruntOneAnimator_17;
		NullCheck(L_198);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_198, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)1, NULL);
		goto IL_0788;
	}

IL_074f:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_199 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_199);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_199, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_199;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_199);
		__this->___U3CU3E1__state_0 = 4;
		return (bool)1;
	}

IL_0769:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_200 = __this->___U3CU3E4__this_2;
		NullCheck(L_200);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_201 = L_200->___gruntOneAnimator_17;
		NullCheck(L_201);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_201, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
	}

IL_0788:
	{
		// FindObjectOfType<AudioManager>().Play("GruntAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_202;
		L_202 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_202);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_202, _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9, NULL);
		// bool isDead = mage.TakeDamage(gruntOne.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_203 = __this->___U3CU3E4__this_2;
		NullCheck(L_203);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_204 = L_203->___mage_44;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_205 = __this->___U3CU3E4__this_2;
		NullCheck(L_205);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_206 = L_205->___gruntOne_46;
		NullCheck(L_206);
		int32_t L_207 = L_206->___damage_6;
		NullCheck(L_204);
		bool L_208;
		L_208 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_204, L_207, NULL);
		__this->___U3CisDeadU3E5__1_3 = L_208;
		// MageHUD.SetHP(mage.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_209 = __this->___U3CU3E4__this_2;
		NullCheck(L_209);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_210 = L_209->___MageHUD_50;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_211 = __this->___U3CU3E4__this_2;
		NullCheck(L_211);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_212 = L_211->___mage_44;
		NullCheck(L_212);
		int32_t L_213 = L_212->___currentHP_8;
		NullCheck(L_210);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_210, L_213, NULL);
		// if (gruntOneRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_214 = __this->___U3CU3E4__this_2;
		NullCheck(L_214);
		int32_t L_215 = L_214->___gruntOneRage_62;
		V_16 = (bool)((((int32_t)L_215) == ((int32_t)0))? 1 : 0);
		bool L_216 = V_16;
		if (!L_216)
		{
			goto IL_082e;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_217 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_217);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_217, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_217;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_217);
		__this->___U3CU3E1__state_0 = 5;
		return (bool)1;
	}

IL_080d:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isDoubleAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_218 = __this->___U3CU3E4__this_2;
		NullCheck(L_218);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_219 = L_218->___gruntOneAnimator_17;
		NullCheck(L_219);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_219, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)0, NULL);
		goto IL_0867;
	}

IL_082e:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_220 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_220);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_220, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_220;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_220);
		__this->___U3CU3E1__state_0 = 6;
		return (bool)1;
	}

IL_0848:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_221 = __this->___U3CU3E4__this_2;
		NullCheck(L_221);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_222 = L_221->___gruntOneAnimator_17;
		NullCheck(L_222);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_222, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
	}

IL_0867:
	{
		// if (isDead)
		bool L_223 = __this->___U3CisDeadU3E5__1_3;
		V_17 = L_223;
		bool L_224 = V_17;
		if (!L_224)
		{
			goto IL_0886;
		}
	}
	{
		// Destroy(mageGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_225 = __this->___U3CU3E4__this_2;
		NullCheck(L_225);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_226 = L_225->___mageGO_9;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mFCDAE6333522488F60597AF019EA90BB1207A5AA(L_226, NULL);
	}

IL_0886:
	{
		// if (isDead && warrior.currentHP <= 0 && thief.currentHP <= 0)
		bool L_227 = __this->___U3CisDeadU3E5__1_3;
		if (!L_227)
		{
			goto IL_08b9;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_228 = __this->___U3CU3E4__this_2;
		NullCheck(L_228);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_229 = L_228->___warrior_45;
		NullCheck(L_229);
		int32_t L_230 = L_229->___currentHP_8;
		if ((((int32_t)L_230) > ((int32_t)0)))
		{
			goto IL_08b9;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_231 = __this->___U3CU3E4__this_2;
		NullCheck(L_231);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_232 = L_231->___thief_47;
		NullCheck(L_232);
		int32_t L_233 = L_232->___currentHP_8;
		G_B130_0 = ((((int32_t)((((int32_t)L_233) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_08ba;
	}

IL_08b9:
	{
		G_B130_0 = 0;
	}

IL_08ba:
	{
		V_18 = (bool)G_B130_0;
		bool L_234 = V_18;
		if (!L_234)
		{
			goto IL_08dc;
		}
	}
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_235 = __this->___U3CU3E4__this_2;
		NullCheck(L_235);
		L_235->___state_64 = 7;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_236 = __this->___U3CU3E4__this_2;
		NullCheck(L_236);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_236, NULL);
		goto IL_08f6;
	}

IL_08dc:
	{
		// state = BattleState.PLAYERTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_237 = __this->___U3CU3E4__this_2;
		NullCheck(L_237);
		L_237->___state_64 = 1;
		// PlayerTurn();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_238 = __this->___U3CU3E4__this_2;
		NullCheck(L_238);
		BattleSystemLevelTwo_PlayerTurn_mBD8FDCD2007B0D6F796ACBE7CEFF93D3597FB981(L_238, NULL);
	}

IL_08f6:
	{
	}

IL_08f7:
	{
		// if (randomEnemy == 1 && randomPlayer == 2)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_239 = __this->___U3CU3E4__this_2;
		NullCheck(L_239);
		int32_t L_240 = L_239->___randomEnemy_58;
		if ((!(((uint32_t)L_240) == ((uint32_t)1))))
		{
			goto IL_0915;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_241 = __this->___U3CU3E4__this_2;
		NullCheck(L_241);
		int32_t L_242 = L_241->___randomPlayer_59;
		G_B137_0 = ((((int32_t)L_242) == ((int32_t)2))? 1 : 0);
		goto IL_0916;
	}

IL_0915:
	{
		G_B137_0 = 0;
	}

IL_0916:
	{
		V_19 = (bool)G_B137_0;
		bool L_243 = V_19;
		if (!L_243)
		{
			goto IL_0bcf;
		}
	}
	{
		// dialogueWindow.text = gruntOne.unitName + " ??????? ?????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_244 = __this->___U3CU3E4__this_2;
		NullCheck(L_244);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_245 = L_244->___dialogueWindow_49;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_246 = __this->___U3CU3E4__this_2;
		NullCheck(L_246);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_247 = L_246->___gruntOne_46;
		NullCheck(L_247);
		String_t* L_248 = L_247->___unitName_4;
		String_t* L_249;
		L_249 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_248, _stringLiteral824626592D291FB2876F44A90E4F32DF5127CA49, NULL);
		NullCheck(L_245);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_245, L_249);
		// if (gruntOneRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_250 = __this->___U3CU3E4__this_2;
		NullCheck(L_250);
		int32_t L_251 = L_250->___gruntOneRage_62;
		V_20 = (bool)((((int32_t)L_251) == ((int32_t)0))? 1 : 0);
		bool L_252 = V_20;
		if (!L_252)
		{
			goto IL_099a;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_253 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_253);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_253, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_253;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_253);
		__this->___U3CU3E1__state_0 = 7;
		return (bool)1;
	}

IL_0979:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isDoubleAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_254 = __this->___U3CU3E4__this_2;
		NullCheck(L_254);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_255 = L_254->___gruntOneAnimator_17;
		NullCheck(L_255);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_255, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)1, NULL);
		goto IL_09d3;
	}

IL_099a:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_256 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_256);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_256, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_256;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_256);
		__this->___U3CU3E1__state_0 = 8;
		return (bool)1;
	}

IL_09b4:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_257 = __this->___U3CU3E4__this_2;
		NullCheck(L_257);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_258 = L_257->___gruntOneAnimator_17;
		NullCheck(L_258);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_258, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
	}

IL_09d3:
	{
		// if (IsLevelUp.isWarriorUp == 1 && warriorProtection > 0)
		int32_t L_259 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isWarriorUp_1;
		if ((!(((uint32_t)L_259) == ((uint32_t)1))))
		{
			goto IL_09eb;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_260 = __this->___U3CU3E4__this_2;
		NullCheck(L_260);
		int32_t L_261 = L_260->___warriorProtection_60;
		G_B146_0 = ((((int32_t)L_261) > ((int32_t)0))? 1 : 0);
		goto IL_09ec;
	}

IL_09eb:
	{
		G_B146_0 = 0;
	}

IL_09ec:
	{
		V_21 = (bool)G_B146_0;
		bool L_262 = V_21;
		if (!L_262)
		{
			goto IL_0a1e;
		}
	}
	{
		// isDed = warrior.WarriorDamage(gruntOne.damage*0);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_263 = __this->___U3CU3E4__this_2;
		NullCheck(L_263);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_264 = L_263->___warrior_45;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_265 = __this->___U3CU3E4__this_2;
		NullCheck(L_265);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_266 = L_265->___gruntOne_46;
		NullCheck(L_266);
		int32_t L_267 = L_266->___damage_6;
		NullCheck(L_264);
		bool L_268;
		L_268 = Unit_WarriorDamage_m7C6F78B508EBDD027A57B31F26E25628863CDE99(L_264, 0, NULL);
		__this->___U3CisDedU3E5__2_4 = L_268;
		goto IL_0a84;
	}

IL_0a1e:
	{
		// else if (warriorProtection > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_269 = __this->___U3CU3E4__this_2;
		NullCheck(L_269);
		int32_t L_270 = L_269->___warriorProtection_60;
		V_22 = (bool)((((int32_t)L_270) > ((int32_t)0))? 1 : 0);
		bool L_271 = V_22;
		if (!L_271)
		{
			goto IL_0a5c;
		}
	}
	{
		// isDed = warrior.WarriorDamage(gruntOne.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_272 = __this->___U3CU3E4__this_2;
		NullCheck(L_272);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_273 = L_272->___warrior_45;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_274 = __this->___U3CU3E4__this_2;
		NullCheck(L_274);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_275 = L_274->___gruntOne_46;
		NullCheck(L_275);
		int32_t L_276 = L_275->___damage_6;
		NullCheck(L_273);
		bool L_277;
		L_277 = Unit_WarriorDamage_m7C6F78B508EBDD027A57B31F26E25628863CDE99(L_273, L_276, NULL);
		__this->___U3CisDedU3E5__2_4 = L_277;
		goto IL_0a84;
	}

IL_0a5c:
	{
		// isDed = warrior.TakeDamage(gruntOne.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_278 = __this->___U3CU3E4__this_2;
		NullCheck(L_278);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_279 = L_278->___warrior_45;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_280 = __this->___U3CU3E4__this_2;
		NullCheck(L_280);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_281 = L_280->___gruntOne_46;
		NullCheck(L_281);
		int32_t L_282 = L_281->___damage_6;
		NullCheck(L_279);
		bool L_283;
		L_283 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_279, L_282, NULL);
		__this->___U3CisDedU3E5__2_4 = L_283;
	}

IL_0a84:
	{
		// FindObjectOfType<AudioManager>().Play("GruntAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_284;
		L_284 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_284);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_284, _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9, NULL);
		// WarriorHUD.SetHP(warrior.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_285 = __this->___U3CU3E4__this_2;
		NullCheck(L_285);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_286 = L_285->___WarriorHUD_51;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_287 = __this->___U3CU3E4__this_2;
		NullCheck(L_287);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_288 = L_287->___warrior_45;
		NullCheck(L_288);
		int32_t L_289 = L_288->___currentHP_8;
		NullCheck(L_286);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_286, L_289, NULL);
		// if (gruntOneRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_290 = __this->___U3CU3E4__this_2;
		NullCheck(L_290);
		int32_t L_291 = L_290->___gruntOneRage_62;
		V_23 = (bool)((((int32_t)L_291) == ((int32_t)0))? 1 : 0);
		bool L_292 = V_23;
		if (!L_292)
		{
			goto IL_0b05;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_293 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_293);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_293, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_293;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_293);
		__this->___U3CU3E1__state_0 = ((int32_t)9);
		return (bool)1;
	}

IL_0ae4:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isDoubleAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_294 = __this->___U3CU3E4__this_2;
		NullCheck(L_294);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_295 = L_294->___gruntOneAnimator_17;
		NullCheck(L_295);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_295, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)0, NULL);
		goto IL_0b3f;
	}

IL_0b05:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_296 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_296);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_296, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_296;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_296);
		__this->___U3CU3E1__state_0 = ((int32_t)10);
		return (bool)1;
	}

IL_0b20:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_297 = __this->___U3CU3E4__this_2;
		NullCheck(L_297);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_298 = L_297->___gruntOneAnimator_17;
		NullCheck(L_298);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_298, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
	}

IL_0b3f:
	{
		// if (isDed)
		bool L_299 = __this->___U3CisDedU3E5__2_4;
		V_24 = L_299;
		bool L_300 = V_24;
		if (!L_300)
		{
			goto IL_0b5e;
		}
	}
	{
		// Destroy(warriorGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_301 = __this->___U3CU3E4__this_2;
		NullCheck(L_301);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_302 = L_301->___warriorGO_10;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mFCDAE6333522488F60597AF019EA90BB1207A5AA(L_302, NULL);
	}

IL_0b5e:
	{
		// if (isDed && thief.currentHP <= 0 && mage.currentHP <= 0)
		bool L_303 = __this->___U3CisDedU3E5__2_4;
		if (!L_303)
		{
			goto IL_0b91;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_304 = __this->___U3CU3E4__this_2;
		NullCheck(L_304);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_305 = L_304->___thief_47;
		NullCheck(L_305);
		int32_t L_306 = L_305->___currentHP_8;
		if ((((int32_t)L_306) > ((int32_t)0)))
		{
			goto IL_0b91;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_307 = __this->___U3CU3E4__this_2;
		NullCheck(L_307);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_308 = L_307->___mage_44;
		NullCheck(L_308);
		int32_t L_309 = L_308->___currentHP_8;
		G_B162_0 = ((((int32_t)((((int32_t)L_309) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0b92;
	}

IL_0b91:
	{
		G_B162_0 = 0;
	}

IL_0b92:
	{
		V_25 = (bool)G_B162_0;
		bool L_310 = V_25;
		if (!L_310)
		{
			goto IL_0bb4;
		}
	}
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_311 = __this->___U3CU3E4__this_2;
		NullCheck(L_311);
		L_311->___state_64 = 7;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_312 = __this->___U3CU3E4__this_2;
		NullCheck(L_312);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_312, NULL);
		goto IL_0bce;
	}

IL_0bb4:
	{
		// state = BattleState.PLAYERTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_313 = __this->___U3CU3E4__this_2;
		NullCheck(L_313);
		L_313->___state_64 = 1;
		// PlayerTurn();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_314 = __this->___U3CU3E4__this_2;
		NullCheck(L_314);
		BattleSystemLevelTwo_PlayerTurn_mBD8FDCD2007B0D6F796ACBE7CEFF93D3597FB981(L_314, NULL);
	}

IL_0bce:
	{
	}

IL_0bcf:
	{
		// if (randomEnemy == 1 && randomPlayer == 3)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_315 = __this->___U3CU3E4__this_2;
		NullCheck(L_315);
		int32_t L_316 = L_315->___randomEnemy_58;
		if ((!(((uint32_t)L_316) == ((uint32_t)1))))
		{
			goto IL_0bed;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_317 = __this->___U3CU3E4__this_2;
		NullCheck(L_317);
		int32_t L_318 = L_317->___randomPlayer_59;
		G_B169_0 = ((((int32_t)L_318) == ((int32_t)3))? 1 : 0);
		goto IL_0bee;
	}

IL_0bed:
	{
		G_B169_0 = 0;
	}

IL_0bee:
	{
		V_26 = (bool)G_B169_0;
		bool L_319 = V_26;
		if (!L_319)
		{
			goto IL_0e1e;
		}
	}
	{
		// dialogueWindow.text = gruntOne.unitName + " ??????? ????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_320 = __this->___U3CU3E4__this_2;
		NullCheck(L_320);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_321 = L_320->___dialogueWindow_49;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_322 = __this->___U3CU3E4__this_2;
		NullCheck(L_322);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_323 = L_322->___gruntOne_46;
		NullCheck(L_323);
		String_t* L_324 = L_323->___unitName_4;
		String_t* L_325;
		L_325 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_324, _stringLiteral9CB3EF87DFB17BE3B975900F8C42600AC85A058C, NULL);
		NullCheck(L_321);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_321, L_325);
		// if (gruntOneRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_326 = __this->___U3CU3E4__this_2;
		NullCheck(L_326);
		int32_t L_327 = L_326->___gruntOneRage_62;
		V_27 = (bool)((((int32_t)L_327) == ((int32_t)0))? 1 : 0);
		bool L_328 = V_27;
		if (!L_328)
		{
			goto IL_0c73;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_329 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_329);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_329, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_329;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_329);
		__this->___U3CU3E1__state_0 = ((int32_t)11);
		return (bool)1;
	}

IL_0c52:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isDoubleAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_330 = __this->___U3CU3E4__this_2;
		NullCheck(L_330);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_331 = L_330->___gruntOneAnimator_17;
		NullCheck(L_331);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_331, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)1, NULL);
		goto IL_0cad;
	}

IL_0c73:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_332 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_332);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_332, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_332;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_332);
		__this->___U3CU3E1__state_0 = ((int32_t)12);
		return (bool)1;
	}

IL_0c8e:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_333 = __this->___U3CU3E4__this_2;
		NullCheck(L_333);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_334 = L_333->___gruntOneAnimator_17;
		NullCheck(L_334);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_334, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
	}

IL_0cad:
	{
		// FindObjectOfType<AudioManager>().Play("GruntAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_335;
		L_335 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_335);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_335, _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9, NULL);
		// bool isDead = thief.TakeDamage(gruntOne.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_336 = __this->___U3CU3E4__this_2;
		NullCheck(L_336);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_337 = L_336->___thief_47;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_338 = __this->___U3CU3E4__this_2;
		NullCheck(L_338);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_339 = L_338->___gruntOne_46;
		NullCheck(L_339);
		int32_t L_340 = L_339->___damage_6;
		NullCheck(L_337);
		bool L_341;
		L_341 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_337, L_340, NULL);
		__this->___U3CisDeadU3E5__3_5 = L_341;
		// ThiefHUD.SetHP(thief.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_342 = __this->___U3CU3E4__this_2;
		NullCheck(L_342);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_343 = L_342->___ThiefHUD_53;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_344 = __this->___U3CU3E4__this_2;
		NullCheck(L_344);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_345 = L_344->___thief_47;
		NullCheck(L_345);
		int32_t L_346 = L_345->___currentHP_8;
		NullCheck(L_343);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_343, L_346, NULL);
		// if (gruntOneRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_347 = __this->___U3CU3E4__this_2;
		NullCheck(L_347);
		int32_t L_348 = L_347->___gruntOneRage_62;
		V_28 = (bool)((((int32_t)L_348) == ((int32_t)0))? 1 : 0);
		bool L_349 = V_28;
		if (!L_349)
		{
			goto IL_0d54;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_350 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_350);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_350, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_350;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_350);
		__this->___U3CU3E1__state_0 = ((int32_t)13);
		return (bool)1;
	}

IL_0d33:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isDoubleAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_351 = __this->___U3CU3E4__this_2;
		NullCheck(L_351);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_352 = L_351->___gruntOneAnimator_17;
		NullCheck(L_352);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_352, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)0, NULL);
		goto IL_0d8e;
	}

IL_0d54:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_353 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_353);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_353, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_353;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_353);
		__this->___U3CU3E1__state_0 = ((int32_t)14);
		return (bool)1;
	}

IL_0d6f:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntOneAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_354 = __this->___U3CU3E4__this_2;
		NullCheck(L_354);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_355 = L_354->___gruntOneAnimator_17;
		NullCheck(L_355);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_355, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
	}

IL_0d8e:
	{
		// if (isDead)
		bool L_356 = __this->___U3CisDeadU3E5__3_5;
		V_29 = L_356;
		bool L_357 = V_29;
		if (!L_357)
		{
			goto IL_0dad;
		}
	}
	{
		// Destroy(thiefGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_358 = __this->___U3CU3E4__this_2;
		NullCheck(L_358);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_359 = L_358->___thiefGO_11;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mFCDAE6333522488F60597AF019EA90BB1207A5AA(L_359, NULL);
	}

IL_0dad:
	{
		// if (isDead && warrior.currentHP <= 0 && mage.currentHP <= 0)
		bool L_360 = __this->___U3CisDeadU3E5__3_5;
		if (!L_360)
		{
			goto IL_0de0;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_361 = __this->___U3CU3E4__this_2;
		NullCheck(L_361);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_362 = L_361->___warrior_45;
		NullCheck(L_362);
		int32_t L_363 = L_362->___currentHP_8;
		if ((((int32_t)L_363) > ((int32_t)0)))
		{
			goto IL_0de0;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_364 = __this->___U3CU3E4__this_2;
		NullCheck(L_364);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_365 = L_364->___mage_44;
		NullCheck(L_365);
		int32_t L_366 = L_365->___currentHP_8;
		G_B186_0 = ((((int32_t)((((int32_t)L_366) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0de1;
	}

IL_0de0:
	{
		G_B186_0 = 0;
	}

IL_0de1:
	{
		V_30 = (bool)G_B186_0;
		bool L_367 = V_30;
		if (!L_367)
		{
			goto IL_0e03;
		}
	}
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_368 = __this->___U3CU3E4__this_2;
		NullCheck(L_368);
		L_368->___state_64 = 7;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_369 = __this->___U3CU3E4__this_2;
		NullCheck(L_369);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_369, NULL);
		goto IL_0e1d;
	}

IL_0e03:
	{
		// state = BattleState.PLAYERTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_370 = __this->___U3CU3E4__this_2;
		NullCheck(L_370);
		L_370->___state_64 = 1;
		// PlayerTurn();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_371 = __this->___U3CU3E4__this_2;
		NullCheck(L_371);
		BattleSystemLevelTwo_PlayerTurn_mBD8FDCD2007B0D6F796ACBE7CEFF93D3597FB981(L_371, NULL);
	}

IL_0e1d:
	{
	}

IL_0e1e:
	{
		// if (randomEnemy == 2 && (randomPlayer == 1 || randomPlayer == 4))
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_372 = __this->___U3CU3E4__this_2;
		NullCheck(L_372);
		int32_t L_373 = L_372->___randomEnemy_58;
		if ((!(((uint32_t)L_373) == ((uint32_t)2))))
		{
			goto IL_0e4d;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_374 = __this->___U3CU3E4__this_2;
		NullCheck(L_374);
		int32_t L_375 = L_374->___randomPlayer_59;
		if ((((int32_t)L_375) == ((int32_t)1)))
		{
			goto IL_0e4a;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_376 = __this->___U3CU3E4__this_2;
		NullCheck(L_376);
		int32_t L_377 = L_376->___randomPlayer_59;
		G_B194_0 = ((((int32_t)L_377) == ((int32_t)4))? 1 : 0);
		goto IL_0e4b;
	}

IL_0e4a:
	{
		G_B194_0 = 1;
	}

IL_0e4b:
	{
		G_B196_0 = G_B194_0;
		goto IL_0e4e;
	}

IL_0e4d:
	{
		G_B196_0 = 0;
	}

IL_0e4e:
	{
		V_31 = (bool)G_B196_0;
		bool L_378 = V_31;
		if (!L_378)
		{
			goto IL_107e;
		}
	}
	{
		// dialogueWindow.text = gruntTwo.unitName + " ??????? ????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_379 = __this->___U3CU3E4__this_2;
		NullCheck(L_379);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_380 = L_379->___dialogueWindow_49;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_381 = __this->___U3CU3E4__this_2;
		NullCheck(L_381);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_382 = L_381->___gruntTwo_48;
		NullCheck(L_382);
		String_t* L_383 = L_382->___unitName_4;
		String_t* L_384;
		L_384 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_383, _stringLiteral9C4A6782B9F60A0AEC08288BF5B6F1AC750A13E4, NULL);
		NullCheck(L_380);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_380, L_384);
		// if (gruntTwoRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_385 = __this->___U3CU3E4__this_2;
		NullCheck(L_385);
		int32_t L_386 = L_385->___gruntTwoRage_63;
		V_32 = (bool)((((int32_t)L_386) == ((int32_t)0))? 1 : 0);
		bool L_387 = V_32;
		if (!L_387)
		{
			goto IL_0ed3;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_388 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_388);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_388, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_388;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_388);
		__this->___U3CU3E1__state_0 = ((int32_t)15);
		return (bool)1;
	}

IL_0eb2:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isDoubleAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_389 = __this->___U3CU3E4__this_2;
		NullCheck(L_389);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_390 = L_389->___gruntTwoAnimator_18;
		NullCheck(L_390);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_390, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)1, NULL);
		goto IL_0f0d;
	}

IL_0ed3:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_391 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_391);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_391, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_391;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_391);
		__this->___U3CU3E1__state_0 = ((int32_t)16);
		return (bool)1;
	}

IL_0eee:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_392 = __this->___U3CU3E4__this_2;
		NullCheck(L_392);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_393 = L_392->___gruntTwoAnimator_18;
		NullCheck(L_393);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_393, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
	}

IL_0f0d:
	{
		// FindObjectOfType<AudioManager>().Play("GruntAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_394;
		L_394 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_394);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_394, _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9, NULL);
		// bool isDead = mage.TakeDamage(gruntTwo.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_395 = __this->___U3CU3E4__this_2;
		NullCheck(L_395);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_396 = L_395->___mage_44;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_397 = __this->___U3CU3E4__this_2;
		NullCheck(L_397);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_398 = L_397->___gruntTwo_48;
		NullCheck(L_398);
		int32_t L_399 = L_398->___damage_6;
		NullCheck(L_396);
		bool L_400;
		L_400 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_396, L_399, NULL);
		__this->___U3CisDeadU3E5__4_6 = L_400;
		// MageHUD.SetHP(mage.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_401 = __this->___U3CU3E4__this_2;
		NullCheck(L_401);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_402 = L_401->___MageHUD_50;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_403 = __this->___U3CU3E4__this_2;
		NullCheck(L_403);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_404 = L_403->___mage_44;
		NullCheck(L_404);
		int32_t L_405 = L_404->___currentHP_8;
		NullCheck(L_402);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_402, L_405, NULL);
		// if (gruntTwoRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_406 = __this->___U3CU3E4__this_2;
		NullCheck(L_406);
		int32_t L_407 = L_406->___gruntTwoRage_63;
		V_33 = (bool)((((int32_t)L_407) == ((int32_t)0))? 1 : 0);
		bool L_408 = V_33;
		if (!L_408)
		{
			goto IL_0fb4;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_409 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_409);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_409, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_409;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_409);
		__this->___U3CU3E1__state_0 = ((int32_t)17);
		return (bool)1;
	}

IL_0f93:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isDoubleAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_410 = __this->___U3CU3E4__this_2;
		NullCheck(L_410);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_411 = L_410->___gruntTwoAnimator_18;
		NullCheck(L_411);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_411, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)0, NULL);
		goto IL_0fee;
	}

IL_0fb4:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_412 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_412);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_412, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_412;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_412);
		__this->___U3CU3E1__state_0 = ((int32_t)18);
		return (bool)1;
	}

IL_0fcf:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_413 = __this->___U3CU3E4__this_2;
		NullCheck(L_413);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_414 = L_413->___gruntTwoAnimator_18;
		NullCheck(L_414);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_414, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
	}

IL_0fee:
	{
		// if (isDead)
		bool L_415 = __this->___U3CisDeadU3E5__4_6;
		V_34 = L_415;
		bool L_416 = V_34;
		if (!L_416)
		{
			goto IL_100d;
		}
	}
	{
		// Destroy(mageGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_417 = __this->___U3CU3E4__this_2;
		NullCheck(L_417);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_418 = L_417->___mageGO_9;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mFCDAE6333522488F60597AF019EA90BB1207A5AA(L_418, NULL);
	}

IL_100d:
	{
		// if (isDead && warrior.currentHP <= 0 && thief.currentHP <= 0)
		bool L_419 = __this->___U3CisDeadU3E5__4_6;
		if (!L_419)
		{
			goto IL_1040;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_420 = __this->___U3CU3E4__this_2;
		NullCheck(L_420);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_421 = L_420->___warrior_45;
		NullCheck(L_421);
		int32_t L_422 = L_421->___currentHP_8;
		if ((((int32_t)L_422) > ((int32_t)0)))
		{
			goto IL_1040;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_423 = __this->___U3CU3E4__this_2;
		NullCheck(L_423);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_424 = L_423->___thief_47;
		NullCheck(L_424);
		int32_t L_425 = L_424->___currentHP_8;
		G_B213_0 = ((((int32_t)((((int32_t)L_425) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_1041;
	}

IL_1040:
	{
		G_B213_0 = 0;
	}

IL_1041:
	{
		V_35 = (bool)G_B213_0;
		bool L_426 = V_35;
		if (!L_426)
		{
			goto IL_1063;
		}
	}
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_427 = __this->___U3CU3E4__this_2;
		NullCheck(L_427);
		L_427->___state_64 = 7;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_428 = __this->___U3CU3E4__this_2;
		NullCheck(L_428);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_428, NULL);
		goto IL_107d;
	}

IL_1063:
	{
		// state = BattleState.PLAYERTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_429 = __this->___U3CU3E4__this_2;
		NullCheck(L_429);
		L_429->___state_64 = 1;
		// PlayerTurn();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_430 = __this->___U3CU3E4__this_2;
		NullCheck(L_430);
		BattleSystemLevelTwo_PlayerTurn_mBD8FDCD2007B0D6F796ACBE7CEFF93D3597FB981(L_430, NULL);
	}

IL_107d:
	{
	}

IL_107e:
	{
		// if (randomEnemy == 2 && randomPlayer == 2)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_431 = __this->___U3CU3E4__this_2;
		NullCheck(L_431);
		int32_t L_432 = L_431->___randomEnemy_58;
		if ((!(((uint32_t)L_432) == ((uint32_t)2))))
		{
			goto IL_109c;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_433 = __this->___U3CU3E4__this_2;
		NullCheck(L_433);
		int32_t L_434 = L_433->___randomPlayer_59;
		G_B220_0 = ((((int32_t)L_434) == ((int32_t)2))? 1 : 0);
		goto IL_109d;
	}

IL_109c:
	{
		G_B220_0 = 0;
	}

IL_109d:
	{
		V_36 = (bool)G_B220_0;
		bool L_435 = V_36;
		if (!L_435)
		{
			goto IL_137b;
		}
	}
	{
		// dialogueWindow.text = gruntTwo.unitName + " ??????? ?????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_436 = __this->___U3CU3E4__this_2;
		NullCheck(L_436);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_437 = L_436->___dialogueWindow_49;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_438 = __this->___U3CU3E4__this_2;
		NullCheck(L_438);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_439 = L_438->___gruntTwo_48;
		NullCheck(L_439);
		String_t* L_440 = L_439->___unitName_4;
		String_t* L_441;
		L_441 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_440, _stringLiteral824626592D291FB2876F44A90E4F32DF5127CA49, NULL);
		NullCheck(L_437);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_437, L_441);
		// if (gruntTwoRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_442 = __this->___U3CU3E4__this_2;
		NullCheck(L_442);
		int32_t L_443 = L_442->___gruntTwoRage_63;
		V_37 = (bool)((((int32_t)L_443) == ((int32_t)0))? 1 : 0);
		bool L_444 = V_37;
		if (!L_444)
		{
			goto IL_1122;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_445 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_445);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_445, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_445;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_445);
		__this->___U3CU3E1__state_0 = ((int32_t)19);
		return (bool)1;
	}

IL_1101:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isDoubleAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_446 = __this->___U3CU3E4__this_2;
		NullCheck(L_446);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_447 = L_446->___gruntTwoAnimator_18;
		NullCheck(L_447);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_447, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)1, NULL);
		goto IL_115c;
	}

IL_1122:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_448 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_448);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_448, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_448;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_448);
		__this->___U3CU3E1__state_0 = ((int32_t)20);
		return (bool)1;
	}

IL_113d:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_449 = __this->___U3CU3E4__this_2;
		NullCheck(L_449);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_450 = L_449->___gruntTwoAnimator_18;
		NullCheck(L_450);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_450, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
	}

IL_115c:
	{
		// if (IsLevelUp.isWarriorUp == 1 && warriorProtection > 0)
		int32_t L_451 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isWarriorUp_1;
		if ((!(((uint32_t)L_451) == ((uint32_t)1))))
		{
			goto IL_1174;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_452 = __this->___U3CU3E4__this_2;
		NullCheck(L_452);
		int32_t L_453 = L_452->___warriorProtection_60;
		G_B229_0 = ((((int32_t)L_453) > ((int32_t)0))? 1 : 0);
		goto IL_1175;
	}

IL_1174:
	{
		G_B229_0 = 0;
	}

IL_1175:
	{
		V_38 = (bool)G_B229_0;
		bool L_454 = V_38;
		if (!L_454)
		{
			goto IL_11ba;
		}
	}
	{
		// FindObjectOfType<AudioManager>().Play("GruntAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_455;
		L_455 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_455);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_455, _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9, NULL);
		// isDed = warrior.WarriorDamage(gruntOne.damage * 0);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_456 = __this->___U3CU3E4__this_2;
		NullCheck(L_456);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_457 = L_456->___warrior_45;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_458 = __this->___U3CU3E4__this_2;
		NullCheck(L_458);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_459 = L_458->___gruntOne_46;
		NullCheck(L_459);
		int32_t L_460 = L_459->___damage_6;
		NullCheck(L_457);
		bool L_461;
		L_461 = Unit_WarriorDamage_m7C6F78B508EBDD027A57B31F26E25628863CDE99(L_457, 0, NULL);
		__this->___U3CisDedU3E5__5_7 = L_461;
		goto IL_1240;
	}

IL_11ba:
	{
		// else if (warriorProtection > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_462 = __this->___U3CU3E4__this_2;
		NullCheck(L_462);
		int32_t L_463 = L_462->___warriorProtection_60;
		V_39 = (bool)((((int32_t)L_463) > ((int32_t)0))? 1 : 0);
		bool L_464 = V_39;
		if (!L_464)
		{
			goto IL_1208;
		}
	}
	{
		// FindObjectOfType<AudioManager>().Play("GruntAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_465;
		L_465 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_465);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_465, _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9, NULL);
		// isDed = warrior.WarriorDamage(gruntOne.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_466 = __this->___U3CU3E4__this_2;
		NullCheck(L_466);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_467 = L_466->___warrior_45;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_468 = __this->___U3CU3E4__this_2;
		NullCheck(L_468);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_469 = L_468->___gruntOne_46;
		NullCheck(L_469);
		int32_t L_470 = L_469->___damage_6;
		NullCheck(L_467);
		bool L_471;
		L_471 = Unit_WarriorDamage_m7C6F78B508EBDD027A57B31F26E25628863CDE99(L_467, L_470, NULL);
		__this->___U3CisDedU3E5__5_7 = L_471;
		goto IL_1240;
	}

IL_1208:
	{
		// FindObjectOfType<AudioManager>().Play("GruntAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_472;
		L_472 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_472);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_472, _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9, NULL);
		// isDed = warrior.TakeDamage(gruntTwo.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_473 = __this->___U3CU3E4__this_2;
		NullCheck(L_473);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_474 = L_473->___warrior_45;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_475 = __this->___U3CU3E4__this_2;
		NullCheck(L_475);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_476 = L_475->___gruntTwo_48;
		NullCheck(L_476);
		int32_t L_477 = L_476->___damage_6;
		NullCheck(L_474);
		bool L_478;
		L_478 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_474, L_477, NULL);
		__this->___U3CisDedU3E5__5_7 = L_478;
	}

IL_1240:
	{
		// WarriorHUD.SetHP(warrior.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_479 = __this->___U3CU3E4__this_2;
		NullCheck(L_479);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_480 = L_479->___WarriorHUD_51;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_481 = __this->___U3CU3E4__this_2;
		NullCheck(L_481);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_482 = L_481->___warrior_45;
		NullCheck(L_482);
		int32_t L_483 = L_482->___currentHP_8;
		NullCheck(L_480);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_480, L_483, NULL);
		// if (gruntTwoRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_484 = __this->___U3CU3E4__this_2;
		NullCheck(L_484);
		int32_t L_485 = L_484->___gruntTwoRage_63;
		V_40 = (bool)((((int32_t)L_485) == ((int32_t)0))? 1 : 0);
		bool L_486 = V_40;
		if (!L_486)
		{
			goto IL_12b1;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_487 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_487);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_487, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_487;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_487);
		__this->___U3CU3E1__state_0 = ((int32_t)21);
		return (bool)1;
	}

IL_1290:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isDoubleAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_488 = __this->___U3CU3E4__this_2;
		NullCheck(L_488);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_489 = L_488->___gruntTwoAnimator_18;
		NullCheck(L_489);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_489, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)0, NULL);
		goto IL_12eb;
	}

IL_12b1:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_490 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_490);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_490, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_490;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_490);
		__this->___U3CU3E1__state_0 = ((int32_t)22);
		return (bool)1;
	}

IL_12cc:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_491 = __this->___U3CU3E4__this_2;
		NullCheck(L_491);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_492 = L_491->___gruntTwoAnimator_18;
		NullCheck(L_492);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_492, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
	}

IL_12eb:
	{
		// if (isDed)
		bool L_493 = __this->___U3CisDedU3E5__5_7;
		V_41 = L_493;
		bool L_494 = V_41;
		if (!L_494)
		{
			goto IL_130a;
		}
	}
	{
		// Destroy(warriorGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_495 = __this->___U3CU3E4__this_2;
		NullCheck(L_495);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_496 = L_495->___warriorGO_10;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mFCDAE6333522488F60597AF019EA90BB1207A5AA(L_496, NULL);
	}

IL_130a:
	{
		// if (isDed && mage.currentHP <= 0 && thief.currentHP <= 0)
		bool L_497 = __this->___U3CisDedU3E5__5_7;
		if (!L_497)
		{
			goto IL_133d;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_498 = __this->___U3CU3E4__this_2;
		NullCheck(L_498);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_499 = L_498->___mage_44;
		NullCheck(L_499);
		int32_t L_500 = L_499->___currentHP_8;
		if ((((int32_t)L_500) > ((int32_t)0)))
		{
			goto IL_133d;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_501 = __this->___U3CU3E4__this_2;
		NullCheck(L_501);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_502 = L_501->___thief_47;
		NullCheck(L_502);
		int32_t L_503 = L_502->___currentHP_8;
		G_B245_0 = ((((int32_t)((((int32_t)L_503) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_133e;
	}

IL_133d:
	{
		G_B245_0 = 0;
	}

IL_133e:
	{
		V_42 = (bool)G_B245_0;
		bool L_504 = V_42;
		if (!L_504)
		{
			goto IL_1360;
		}
	}
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_505 = __this->___U3CU3E4__this_2;
		NullCheck(L_505);
		L_505->___state_64 = 7;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_506 = __this->___U3CU3E4__this_2;
		NullCheck(L_506);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_506, NULL);
		goto IL_137a;
	}

IL_1360:
	{
		// state = BattleState.PLAYERTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_507 = __this->___U3CU3E4__this_2;
		NullCheck(L_507);
		L_507->___state_64 = 1;
		// PlayerTurn();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_508 = __this->___U3CU3E4__this_2;
		NullCheck(L_508);
		BattleSystemLevelTwo_PlayerTurn_mBD8FDCD2007B0D6F796ACBE7CEFF93D3597FB981(L_508, NULL);
	}

IL_137a:
	{
	}

IL_137b:
	{
		// if (randomEnemy == 2 && randomPlayer == 3)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_509 = __this->___U3CU3E4__this_2;
		NullCheck(L_509);
		int32_t L_510 = L_509->___randomEnemy_58;
		if ((!(((uint32_t)L_510) == ((uint32_t)2))))
		{
			goto IL_1399;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_511 = __this->___U3CU3E4__this_2;
		NullCheck(L_511);
		int32_t L_512 = L_511->___randomPlayer_59;
		G_B252_0 = ((((int32_t)L_512) == ((int32_t)3))? 1 : 0);
		goto IL_139a;
	}

IL_1399:
	{
		G_B252_0 = 0;
	}

IL_139a:
	{
		V_43 = (bool)G_B252_0;
		bool L_513 = V_43;
		if (!L_513)
		{
			goto IL_15ca;
		}
	}
	{
		// dialogueWindow.text = gruntTwo.unitName + " ??????? ????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_514 = __this->___U3CU3E4__this_2;
		NullCheck(L_514);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_515 = L_514->___dialogueWindow_49;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_516 = __this->___U3CU3E4__this_2;
		NullCheck(L_516);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_517 = L_516->___gruntTwo_48;
		NullCheck(L_517);
		String_t* L_518 = L_517->___unitName_4;
		String_t* L_519;
		L_519 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_518, _stringLiteral9CB3EF87DFB17BE3B975900F8C42600AC85A058C, NULL);
		NullCheck(L_515);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_515, L_519);
		// if (gruntTwoRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_520 = __this->___U3CU3E4__this_2;
		NullCheck(L_520);
		int32_t L_521 = L_520->___gruntTwoRage_63;
		V_44 = (bool)((((int32_t)L_521) == ((int32_t)0))? 1 : 0);
		bool L_522 = V_44;
		if (!L_522)
		{
			goto IL_141f;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_523 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_523);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_523, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_523;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_523);
		__this->___U3CU3E1__state_0 = ((int32_t)23);
		return (bool)1;
	}

IL_13fe:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isDoubleAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_524 = __this->___U3CU3E4__this_2;
		NullCheck(L_524);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_525 = L_524->___gruntTwoAnimator_18;
		NullCheck(L_525);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_525, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)1, NULL);
		goto IL_1459;
	}

IL_141f:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_526 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_526);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_526, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_526;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_526);
		__this->___U3CU3E1__state_0 = ((int32_t)24);
		return (bool)1;
	}

IL_143a:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_527 = __this->___U3CU3E4__this_2;
		NullCheck(L_527);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_528 = L_527->___gruntTwoAnimator_18;
		NullCheck(L_528);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_528, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
	}

IL_1459:
	{
		// FindObjectOfType<AudioManager>().Play("GruntAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_529;
		L_529 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_529);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_529, _stringLiteral9C57B92E4900542747DB3524257B629B9CBAFAC9, NULL);
		// bool isDead = thief.TakeDamage(gruntTwo.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_530 = __this->___U3CU3E4__this_2;
		NullCheck(L_530);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_531 = L_530->___thief_47;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_532 = __this->___U3CU3E4__this_2;
		NullCheck(L_532);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_533 = L_532->___gruntTwo_48;
		NullCheck(L_533);
		int32_t L_534 = L_533->___damage_6;
		NullCheck(L_531);
		bool L_535;
		L_535 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_531, L_534, NULL);
		__this->___U3CisDeadU3E5__6_8 = L_535;
		// ThiefHUD.SetHP(thief.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_536 = __this->___U3CU3E4__this_2;
		NullCheck(L_536);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_537 = L_536->___ThiefHUD_53;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_538 = __this->___U3CU3E4__this_2;
		NullCheck(L_538);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_539 = L_538->___thief_47;
		NullCheck(L_539);
		int32_t L_540 = L_539->___currentHP_8;
		NullCheck(L_537);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_537, L_540, NULL);
		// if (gruntTwoRage == 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_541 = __this->___U3CU3E4__this_2;
		NullCheck(L_541);
		int32_t L_542 = L_541->___gruntTwoRage_63;
		V_45 = (bool)((((int32_t)L_542) == ((int32_t)0))? 1 : 0);
		bool L_543 = V_45;
		if (!L_543)
		{
			goto IL_1500;
		}
	}
	{
		// yield return new WaitForSeconds(1.208f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_544 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_544);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_544, (1.20799994f), NULL);
		__this->___U3CU3E2__current_1 = L_544;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_544);
		__this->___U3CU3E1__state_0 = ((int32_t)25);
		return (bool)1;
	}

IL_14df:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isDoubleAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_545 = __this->___U3CU3E4__this_2;
		NullCheck(L_545);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_546 = L_545->___gruntTwoAnimator_18;
		NullCheck(L_546);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_546, _stringLiteralBD9F5908FA92F6DDEF9E5AAAF73933B1218562FD, (bool)0, NULL);
		goto IL_153a;
	}

IL_1500:
	{
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_547 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_547);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_547, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_547;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_547);
		__this->___U3CU3E1__state_0 = ((int32_t)26);
		return (bool)1;
	}

IL_151b:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// gruntTwoAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_548 = __this->___U3CU3E4__this_2;
		NullCheck(L_548);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_549 = L_548->___gruntTwoAnimator_18;
		NullCheck(L_549);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_549, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
	}

IL_153a:
	{
		// if (isDead)
		bool L_550 = __this->___U3CisDeadU3E5__6_8;
		V_46 = L_550;
		bool L_551 = V_46;
		if (!L_551)
		{
			goto IL_1559;
		}
	}
	{
		// Destroy(thiefGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_552 = __this->___U3CU3E4__this_2;
		NullCheck(L_552);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_553 = L_552->___thiefGO_11;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mFCDAE6333522488F60597AF019EA90BB1207A5AA(L_553, NULL);
	}

IL_1559:
	{
		// if (isDead && warrior.currentHP <= 0 && mage.currentHP <= 0)
		bool L_554 = __this->___U3CisDeadU3E5__6_8;
		if (!L_554)
		{
			goto IL_158c;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_555 = __this->___U3CU3E4__this_2;
		NullCheck(L_555);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_556 = L_555->___warrior_45;
		NullCheck(L_556);
		int32_t L_557 = L_556->___currentHP_8;
		if ((((int32_t)L_557) > ((int32_t)0)))
		{
			goto IL_158c;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_558 = __this->___U3CU3E4__this_2;
		NullCheck(L_558);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_559 = L_558->___mage_44;
		NullCheck(L_559);
		int32_t L_560 = L_559->___currentHP_8;
		G_B269_0 = ((((int32_t)((((int32_t)L_560) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_158d;
	}

IL_158c:
	{
		G_B269_0 = 0;
	}

IL_158d:
	{
		V_47 = (bool)G_B269_0;
		bool L_561 = V_47;
		if (!L_561)
		{
			goto IL_15af;
		}
	}
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_562 = __this->___U3CU3E4__this_2;
		NullCheck(L_562);
		L_562->___state_64 = 7;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_563 = __this->___U3CU3E4__this_2;
		NullCheck(L_563);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_563, NULL);
		goto IL_15c9;
	}

IL_15af:
	{
		// state = BattleState.PLAYERTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_564 = __this->___U3CU3E4__this_2;
		NullCheck(L_564);
		L_564->___state_64 = 1;
		// PlayerTurn();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_565 = __this->___U3CU3E4__this_2;
		NullCheck(L_565);
		BattleSystemLevelTwo_PlayerTurn_mBD8FDCD2007B0D6F796ACBE7CEFF93D3597FB981(L_565, NULL);
	}

IL_15c9:
	{
	}

IL_15ca:
	{
		// }
		return (bool)0;
	}
}
// System.Object BattleSystemLevelTwo/<EnemyTurn>d__64::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CEnemyTurnU3Ed__64_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mAD7BF05B4E16769EE3A4D5565274690AF73BF719 (U3CEnemyTurnU3Ed__64_t03EF53D4E183BCC13F1EFF768F7F26D08CE439D0* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void BattleSystemLevelTwo/<EnemyTurn>d__64::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnemyTurnU3Ed__64_System_Collections_IEnumerator_Reset_m79B90A23539BBAA9AB350EE8E304D70642C42656 (U3CEnemyTurnU3Ed__64_t03EF53D4E183BCC13F1EFF768F7F26D08CE439D0* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CEnemyTurnU3Ed__64_System_Collections_IEnumerator_Reset_m79B90A23539BBAA9AB350EE8E304D70642C42656_RuntimeMethod_var)));
	}
}
// System.Object BattleSystemLevelTwo/<EnemyTurn>d__64::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CEnemyTurnU3Ed__64_System_Collections_IEnumerator_get_Current_m463EED07E49F2F901B6F1B73E7CE5E007123C5E1 (U3CEnemyTurnU3Ed__64_t03EF53D4E183BCC13F1EFF768F7F26D08CE439D0* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelTwo/<PlayerAttack>d__70::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerAttackU3Ed__70__ctor_m80A6C43455B51BECCC2E8B96877D98B1261E4E0F (U3CPlayerAttackU3Ed__70_tD3DA6648FCA38C3AF878FB8AB95124DB6D3F412B* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void BattleSystemLevelTwo/<PlayerAttack>d__70::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerAttackU3Ed__70_System_IDisposable_Dispose_m617E213EF9773CE25BA2F6904C1866E94988EB90 (U3CPlayerAttackU3Ed__70_tD3DA6648FCA38C3AF878FB8AB95124DB6D3F412B* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean BattleSystemLevelTwo/<PlayerAttack>d__70::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPlayerAttackU3Ed__70_MoveNext_m47268483DF2D8BFEA8B96BE60FD61CAE3C1729D6 (U3CPlayerAttackU3Ed__70_tD3DA6648FCA38C3AF878FB8AB95124DB6D3F412B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralBFCE723C606874BA0C838FC32E199583F79860D9);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralCF42F263136626BE4231ADA1BBB9E76026932344);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralCFDA001C9CA6ECAEB4820100D24A3D9C00266F62);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	bool V_6 = false;
	bool V_7 = false;
	bool V_8 = false;
	bool V_9 = false;
	bool V_10 = false;
	bool V_11 = false;
	bool V_12 = false;
	bool V_13 = false;
	bool V_14 = false;
	bool V_15 = false;
	bool V_16 = false;
	bool V_17 = false;
	bool V_18 = false;
	bool V_19 = false;
	bool V_20 = false;
	int32_t G_B17_0 = 0;
	int32_t G_B24_0 = 0;
	int32_t G_B31_0 = 0;
	int32_t G_B38_0 = 0;
	int32_t G_B45_0 = 0;
	int32_t G_B53_0 = 0;
	int32_t G_B60_0 = 0;
	int32_t G_B68_0 = 0;
	int32_t G_B75_0 = 0;
	int32_t G_B79_0 = 0;
	int32_t G_B89_0 = 0;
	int32_t G_B96_0 = 0;
	int32_t G_B100_0 = 0;
	int32_t G_B110_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_003b;
			}
			case 1:
			{
				goto IL_003d;
			}
			case 2:
			{
				goto IL_0042;
			}
			case 3:
			{
				goto IL_0047;
			}
			case 4:
			{
				goto IL_004c;
			}
			case 5:
			{
				goto IL_0051;
			}
			case 6:
			{
				goto IL_0056;
			}
			case 7:
			{
				goto IL_005b;
			}
			case 8:
			{
				goto IL_0060;
			}
			case 9:
			{
				goto IL_0065;
			}
			case 10:
			{
				goto IL_006a;
			}
		}
	}
	{
		goto IL_006f;
	}

IL_003b:
	{
		goto IL_0071;
	}

IL_003d:
	{
		goto IL_01fe;
	}

IL_0042:
	{
		goto IL_0427;
	}

IL_0047:
	{
		goto IL_0629;
	}

IL_004c:
	{
		goto IL_06aa;
	}

IL_0051:
	{
		goto IL_0876;
	}

IL_0056:
	{
		goto IL_08d8;
	}

IL_005b:
	{
		goto IL_0b10;
	}

IL_0060:
	{
		goto IL_0b72;
	}

IL_0065:
	{
		goto IL_0dab;
	}

IL_006a:
	{
		goto IL_0e0e;
	}

IL_006f:
	{
		return (bool)0;
	}

IL_0071:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (state == BattleState.MAGETURN && isClickedTwo)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_2 = __this->___U3CU3E4__this_2;
		NullCheck(L_2);
		int32_t L_3 = L_2->___state_64;
		if ((!(((uint32_t)L_3) == ((uint32_t)2))))
		{
			goto IL_0094;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_4 = __this->___U3CU3E4__this_2;
		NullCheck(L_4);
		bool L_5 = L_4->___isClickedTwo_55;
		G_B17_0 = ((int32_t)(L_5));
		goto IL_0095;
	}

IL_0094:
	{
		G_B17_0 = 0;
	}

IL_0095:
	{
		V_1 = (bool)G_B17_0;
		bool L_6 = V_1;
		if (!L_6)
		{
			goto IL_02a0;
		}
	}
	{
		// mageAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_7 = __this->___U3CU3E4__this_2;
		NullCheck(L_7);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_8 = L_7->___mageAnimator_14;
		NullCheck(L_8);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_8, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
		// bool isDead = gruntOne.TakeDamage(mage.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_9 = __this->___U3CU3E4__this_2;
		NullCheck(L_9);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_10 = L_9->___gruntOne_46;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_11 = __this->___U3CU3E4__this_2;
		NullCheck(L_11);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_12 = L_11->___mage_44;
		NullCheck(L_12);
		int32_t L_13 = L_12->___damage_6;
		NullCheck(L_10);
		bool L_14;
		L_14 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_10, L_13, NULL);
		__this->___U3CisDeadU3E5__1_3 = L_14;
		// GruntOneHUD.SetHP(gruntOne.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_15 = __this->___U3CU3E4__this_2;
		NullCheck(L_15);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_16 = L_15->___GruntOneHUD_52;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_17 = __this->___U3CU3E4__this_2;
		NullCheck(L_17);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_18 = L_17->___gruntOne_46;
		NullCheck(L_18);
		int32_t L_19 = L_18->___currentHP_8;
		NullCheck(L_16);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_16, L_19, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_20 = __this->___U3CU3E4__this_2;
		NullCheck(L_20);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_21 = L_20->___attackButton_19;
		NullCheck(L_21);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_22;
		L_22 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_21, NULL);
		NullCheck(L_22);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_22, (bool)0, NULL);
		// healButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_23 = __this->___U3CU3E4__this_2;
		NullCheck(L_23);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_24 = L_23->___healButton_20;
		NullCheck(L_24);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_25;
		L_25 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_24, NULL);
		NullCheck(L_25);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_25, (bool)0, NULL);
		// mageBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_26 = __this->___U3CU3E4__this_2;
		NullCheck(L_26);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_27 = L_26->___mageBorder_41;
		NullCheck(L_27);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_28;
		L_28 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_27, NULL);
		NullCheck(L_28);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_28, (bool)0, NULL);
		// warriorBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_29 = __this->___U3CU3E4__this_2;
		NullCheck(L_29);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_30 = L_29->___warriorBorder_42;
		NullCheck(L_30);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_31;
		L_31 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_30, NULL);
		NullCheck(L_31);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_31, (bool)0, NULL);
		// thiefBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_32 = __this->___U3CU3E4__this_2;
		NullCheck(L_32);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_33 = L_32->___thiefBorder_43;
		NullCheck(L_33);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_34;
		L_34 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_33, NULL);
		NullCheck(L_34);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_34, (bool)0, NULL);
		// isClickedTwo = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_35 = __this->___U3CU3E4__this_2;
		NullCheck(L_35);
		L_35->___isClickedTwo_55 = (bool)0;
		// isClickedThree = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_36 = __this->___U3CU3E4__this_2;
		NullCheck(L_36);
		L_36->___isClickedThree_56 = (bool)0;
		// gruntOneIconButton.enabled = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_37 = __this->___U3CU3E4__this_2;
		NullCheck(L_37);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_38 = L_37->___gruntOneIconButton_26;
		NullCheck(L_38);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_38, (bool)0, NULL);
		// gruntTwoIconButton.enabled = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_39 = __this->___U3CU3E4__this_2;
		NullCheck(L_39);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_40 = L_39->___gruntTwoIconButton_27;
		NullCheck(L_40);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_40, (bool)0, NULL);
		// FindObjectOfType<AudioManager>().Play("MageAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_41;
		L_41 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_41);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_41, _stringLiteralCF42F263136626BE4231ADA1BBB9E76026932344, NULL);
		// dialogueWindow.text = gruntOne.unitName + " ???????? ????";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_42 = __this->___U3CU3E4__this_2;
		NullCheck(L_42);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_43 = L_42->___dialogueWindow_49;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_44 = __this->___U3CU3E4__this_2;
		NullCheck(L_44);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_45 = L_44->___gruntOne_46;
		NullCheck(L_45);
		String_t* L_46 = L_45->___unitName_4;
		String_t* L_47;
		L_47 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_46, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_43);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_43, L_47);
		// yield return new WaitForSeconds(1.3f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_48 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_48);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_48, (1.29999995f), NULL);
		__this->___U3CU3E2__current_1 = L_48;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_48);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_01fe:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// mageAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_49 = __this->___U3CU3E4__this_2;
		NullCheck(L_49);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_50 = L_49->___mageAnimator_14;
		NullCheck(L_50);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_50, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
		// if (isDead)
		bool L_51 = __this->___U3CisDeadU3E5__1_3;
		V_2 = L_51;
		bool L_52 = V_2;
		if (!L_52)
		{
			goto IL_0239;
		}
	}
	{
		// Destroy(gruntOneGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_53 = __this->___U3CU3E4__this_2;
		NullCheck(L_53);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_54 = L_53->___gruntOneGO_12;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mFCDAE6333522488F60597AF019EA90BB1207A5AA(L_54, NULL);
	}

IL_0239:
	{
		// if (isDead && gruntTwo.currentHP <= 0)
		bool L_55 = __this->___U3CisDeadU3E5__1_3;
		if (!L_55)
		{
			goto IL_0259;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_56 = __this->___U3CU3E4__this_2;
		NullCheck(L_56);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_57 = L_56->___gruntTwo_48;
		NullCheck(L_57);
		int32_t L_58 = L_57->___currentHP_8;
		G_B24_0 = ((((int32_t)((((int32_t)L_58) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_025a;
	}

IL_0259:
	{
		G_B24_0 = 0;
	}

IL_025a:
	{
		V_3 = (bool)G_B24_0;
		bool L_59 = V_3;
		if (!L_59)
		{
			goto IL_027a;
		}
	}
	{
		// state = BattleState.WON;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_60 = __this->___U3CU3E4__this_2;
		NullCheck(L_60);
		L_60->___state_64 = 6;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_61 = __this->___U3CU3E4__this_2;
		NullCheck(L_61);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_61, NULL);
		goto IL_029f;
	}

IL_027a:
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_62 = __this->___U3CU3E4__this_2;
		NullCheck(L_62);
		L_62->___state_64 = 7;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_63 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_64 = __this->___U3CU3E4__this_2;
		NullCheck(L_64);
		RuntimeObject* L_65;
		L_65 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_64, NULL);
		NullCheck(L_63);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_66;
		L_66 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_63, L_65, NULL);
	}

IL_029f:
	{
	}

IL_02a0:
	{
		// if (state == BattleState.MAGETURN && isClickedThree)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_67 = __this->___U3CU3E4__this_2;
		NullCheck(L_67);
		int32_t L_68 = L_67->___state_64;
		if ((!(((uint32_t)L_68) == ((uint32_t)2))))
		{
			goto IL_02bb;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_69 = __this->___U3CU3E4__this_2;
		NullCheck(L_69);
		bool L_70 = L_69->___isClickedThree_56;
		G_B31_0 = ((int32_t)(L_70));
		goto IL_02bc;
	}

IL_02bb:
	{
		G_B31_0 = 0;
	}

IL_02bc:
	{
		V_4 = (bool)G_B31_0;
		bool L_71 = V_4;
		if (!L_71)
		{
			goto IL_04cd;
		}
	}
	{
		// mageAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_72 = __this->___U3CU3E4__this_2;
		NullCheck(L_72);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_73 = L_72->___mageAnimator_14;
		NullCheck(L_73);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_73, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
		// bool isDead = gruntTwo.TakeDamage(mage.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_74 = __this->___U3CU3E4__this_2;
		NullCheck(L_74);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_75 = L_74->___gruntTwo_48;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_76 = __this->___U3CU3E4__this_2;
		NullCheck(L_76);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_77 = L_76->___mage_44;
		NullCheck(L_77);
		int32_t L_78 = L_77->___damage_6;
		NullCheck(L_75);
		bool L_79;
		L_79 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_75, L_78, NULL);
		__this->___U3CisDeadU3E5__2_4 = L_79;
		// GruntTwoHUD.SetHP(gruntTwo.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_80 = __this->___U3CU3E4__this_2;
		NullCheck(L_80);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_81 = L_80->___GruntTwoHUD_54;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_82 = __this->___U3CU3E4__this_2;
		NullCheck(L_82);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_83 = L_82->___gruntTwo_48;
		NullCheck(L_83);
		int32_t L_84 = L_83->___currentHP_8;
		NullCheck(L_81);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_81, L_84, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_85 = __this->___U3CU3E4__this_2;
		NullCheck(L_85);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_86 = L_85->___attackButton_19;
		NullCheck(L_86);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_87;
		L_87 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_86, NULL);
		NullCheck(L_87);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_87, (bool)0, NULL);
		// healButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_88 = __this->___U3CU3E4__this_2;
		NullCheck(L_88);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_89 = L_88->___healButton_20;
		NullCheck(L_89);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_90;
		L_90 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_89, NULL);
		NullCheck(L_90);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_90, (bool)0, NULL);
		// mageBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_91 = __this->___U3CU3E4__this_2;
		NullCheck(L_91);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_92 = L_91->___mageBorder_41;
		NullCheck(L_92);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_93;
		L_93 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_92, NULL);
		NullCheck(L_93);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_93, (bool)0, NULL);
		// warriorBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_94 = __this->___U3CU3E4__this_2;
		NullCheck(L_94);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_95 = L_94->___warriorBorder_42;
		NullCheck(L_95);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_96;
		L_96 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_95, NULL);
		NullCheck(L_96);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_96, (bool)0, NULL);
		// thiefBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_97 = __this->___U3CU3E4__this_2;
		NullCheck(L_97);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_98 = L_97->___thiefBorder_43;
		NullCheck(L_98);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_99;
		L_99 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_98, NULL);
		NullCheck(L_99);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_99, (bool)0, NULL);
		// isClickedTwo = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_100 = __this->___U3CU3E4__this_2;
		NullCheck(L_100);
		L_100->___isClickedTwo_55 = (bool)0;
		// isClickedThree = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_101 = __this->___U3CU3E4__this_2;
		NullCheck(L_101);
		L_101->___isClickedThree_56 = (bool)0;
		// gruntOneIconButton.enabled = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_102 = __this->___U3CU3E4__this_2;
		NullCheck(L_102);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_103 = L_102->___gruntOneIconButton_26;
		NullCheck(L_103);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_103, (bool)0, NULL);
		// gruntTwoIconButton.enabled = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_104 = __this->___U3CU3E4__this_2;
		NullCheck(L_104);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_105 = L_104->___gruntTwoIconButton_27;
		NullCheck(L_105);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_105, (bool)0, NULL);
		// FindObjectOfType<AudioManager>().Play("MageAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_106;
		L_106 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_106);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_106, _stringLiteralCF42F263136626BE4231ADA1BBB9E76026932344, NULL);
		// dialogueWindow.text = gruntTwo.unitName + " ???????? ????";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_107 = __this->___U3CU3E4__this_2;
		NullCheck(L_107);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_108 = L_107->___dialogueWindow_49;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_109 = __this->___U3CU3E4__this_2;
		NullCheck(L_109);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_110 = L_109->___gruntTwo_48;
		NullCheck(L_110);
		String_t* L_111 = L_110->___unitName_4;
		String_t* L_112;
		L_112 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_111, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_108);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_108, L_112);
		// yield return new WaitForSeconds(1.3f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_113 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_113);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_113, (1.29999995f), NULL);
		__this->___U3CU3E2__current_1 = L_113;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_113);
		__this->___U3CU3E1__state_0 = 2;
		return (bool)1;
	}

IL_0427:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// mageAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_114 = __this->___U3CU3E4__this_2;
		NullCheck(L_114);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_115 = L_114->___mageAnimator_14;
		NullCheck(L_115);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_115, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
		// if (isDead)
		bool L_116 = __this->___U3CisDeadU3E5__2_4;
		V_5 = L_116;
		bool L_117 = V_5;
		if (!L_117)
		{
			goto IL_0464;
		}
	}
	{
		// Destroy(gruntTwoGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_118 = __this->___U3CU3E4__this_2;
		NullCheck(L_118);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_119 = L_118->___gruntTwoGO_13;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mFCDAE6333522488F60597AF019EA90BB1207A5AA(L_119, NULL);
	}

IL_0464:
	{
		// if (isDead && gruntOne.currentHP <= 0)
		bool L_120 = __this->___U3CisDeadU3E5__2_4;
		if (!L_120)
		{
			goto IL_0484;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_121 = __this->___U3CU3E4__this_2;
		NullCheck(L_121);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_122 = L_121->___gruntOne_46;
		NullCheck(L_122);
		int32_t L_123 = L_122->___currentHP_8;
		G_B38_0 = ((((int32_t)((((int32_t)L_123) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0485;
	}

IL_0484:
	{
		G_B38_0 = 0;
	}

IL_0485:
	{
		V_6 = (bool)G_B38_0;
		bool L_124 = V_6;
		if (!L_124)
		{
			goto IL_04a7;
		}
	}
	{
		// state = BattleState.WON;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_125 = __this->___U3CU3E4__this_2;
		NullCheck(L_125);
		L_125->___state_64 = 6;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_126 = __this->___U3CU3E4__this_2;
		NullCheck(L_126);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_126, NULL);
		goto IL_04cc;
	}

IL_04a7:
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_127 = __this->___U3CU3E4__this_2;
		NullCheck(L_127);
		L_127->___state_64 = 7;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_128 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_129 = __this->___U3CU3E4__this_2;
		NullCheck(L_129);
		RuntimeObject* L_130;
		L_130 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_129, NULL);
		NullCheck(L_128);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_131;
		L_131 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_128, L_130, NULL);
	}

IL_04cc:
	{
	}

IL_04cd:
	{
		// if (state == BattleState.WARRIORTURN && isClickedTwo)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_132 = __this->___U3CU3E4__this_2;
		NullCheck(L_132);
		int32_t L_133 = L_132->___state_64;
		if ((!(((uint32_t)L_133) == ((uint32_t)3))))
		{
			goto IL_04e8;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_134 = __this->___U3CU3E4__this_2;
		NullCheck(L_134);
		bool L_135 = L_134->___isClickedTwo_55;
		G_B45_0 = ((int32_t)(L_135));
		goto IL_04e9;
	}

IL_04e8:
	{
		G_B45_0 = 0;
	}

IL_04e9:
	{
		V_7 = (bool)G_B45_0;
		bool L_136 = V_7;
		if (!L_136)
		{
			goto IL_071a;
		}
	}
	{
		// warriorAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_137 = __this->___U3CU3E4__this_2;
		NullCheck(L_137);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_138 = L_137->___warriorAnimator_15;
		NullCheck(L_138);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_138, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
		// FindObjectOfType<AudioManager>().Play("WarriorAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_139;
		L_139 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_139);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_139, _stringLiteralCFDA001C9CA6ECAEB4820100D24A3D9C00266F62, NULL);
		// bool isDead = gruntOne.TakeDamage(warrior.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_140 = __this->___U3CU3E4__this_2;
		NullCheck(L_140);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_141 = L_140->___gruntOne_46;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_142 = __this->___U3CU3E4__this_2;
		NullCheck(L_142);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_143 = L_142->___warrior_45;
		NullCheck(L_143);
		int32_t L_144 = L_143->___damage_6;
		NullCheck(L_141);
		bool L_145;
		L_145 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_141, L_144, NULL);
		__this->___U3CisDeadU3E5__3_5 = L_145;
		// GruntOneHUD.SetHP(gruntOne.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_146 = __this->___U3CU3E4__this_2;
		NullCheck(L_146);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_147 = L_146->___GruntOneHUD_52;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_148 = __this->___U3CU3E4__this_2;
		NullCheck(L_148);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_149 = L_148->___gruntOne_46;
		NullCheck(L_149);
		int32_t L_150 = L_149->___currentHP_8;
		NullCheck(L_147);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_147, L_150, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_151 = __this->___U3CU3E4__this_2;
		NullCheck(L_151);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_152 = L_151->___attackButton_19;
		NullCheck(L_152);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_153;
		L_153 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_152, NULL);
		NullCheck(L_153);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_153, (bool)0, NULL);
		// blockButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_154 = __this->___U3CU3E4__this_2;
		NullCheck(L_154);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_155 = L_154->___blockButton_21;
		NullCheck(L_155);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_156;
		L_156 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_155, NULL);
		NullCheck(L_156);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_156, (bool)0, NULL);
		// mageBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_157 = __this->___U3CU3E4__this_2;
		NullCheck(L_157);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_158 = L_157->___mageBorder_41;
		NullCheck(L_158);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_159;
		L_159 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_158, NULL);
		NullCheck(L_159);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_159, (bool)0, NULL);
		// warriorBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_160 = __this->___U3CU3E4__this_2;
		NullCheck(L_160);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_161 = L_160->___warriorBorder_42;
		NullCheck(L_161);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_162;
		L_162 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_161, NULL);
		NullCheck(L_162);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_162, (bool)0, NULL);
		// thiefBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_163 = __this->___U3CU3E4__this_2;
		NullCheck(L_163);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_164 = L_163->___thiefBorder_43;
		NullCheck(L_164);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_165;
		L_165 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_164, NULL);
		NullCheck(L_165);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_165, (bool)0, NULL);
		// isClickedTwo = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_166 = __this->___U3CU3E4__this_2;
		NullCheck(L_166);
		L_166->___isClickedTwo_55 = (bool)0;
		// isClickedThree = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_167 = __this->___U3CU3E4__this_2;
		NullCheck(L_167);
		L_167->___isClickedThree_56 = (bool)0;
		// gruntOneIconButton.enabled = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_168 = __this->___U3CU3E4__this_2;
		NullCheck(L_168);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_169 = L_168->___gruntOneIconButton_26;
		NullCheck(L_169);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_169, (bool)0, NULL);
		// gruntTwoIconButton.enabled = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_170 = __this->___U3CU3E4__this_2;
		NullCheck(L_170);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_171 = L_170->___gruntTwoIconButton_27;
		NullCheck(L_171);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_171, (bool)0, NULL);
		// yield return new WaitForSeconds(0.708f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_172 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_172);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_172, (0.708000004f), NULL);
		__this->___U3CU3E2__current_1 = L_172;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_172);
		__this->___U3CU3E1__state_0 = 3;
		return (bool)1;
	}

IL_0629:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// warriorAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_173 = __this->___U3CU3E4__this_2;
		NullCheck(L_173);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_174 = L_173->___warriorAnimator_15;
		NullCheck(L_174);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_174, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
		// dialogueWindow.text = gruntOne.unitName + " ???????? ????";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_175 = __this->___U3CU3E4__this_2;
		NullCheck(L_175);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_176 = L_175->___dialogueWindow_49;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_177 = __this->___U3CU3E4__this_2;
		NullCheck(L_177);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_178 = L_177->___gruntOne_46;
		NullCheck(L_178);
		String_t* L_179 = L_178->___unitName_4;
		String_t* L_180;
		L_180 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_179, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_176);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_176, L_180);
		// if (isDead)
		bool L_181 = __this->___U3CisDeadU3E5__3_5;
		V_8 = L_181;
		bool L_182 = V_8;
		if (!L_182)
		{
			goto IL_0691;
		}
	}
	{
		// Destroy(gruntOneGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_183 = __this->___U3CU3E4__this_2;
		NullCheck(L_183);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_184 = L_183->___gruntOneGO_12;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mFCDAE6333522488F60597AF019EA90BB1207A5AA(L_184, NULL);
	}

IL_0691:
	{
		// yield return new WaitForSeconds(1.292f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_185 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_185);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_185, (1.29200006f), NULL);
		__this->___U3CU3E2__current_1 = L_185;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_185);
		__this->___U3CU3E1__state_0 = 4;
		return (bool)1;
	}

IL_06aa:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (isDead && gruntTwo.currentHP <= 0)
		bool L_186 = __this->___U3CisDeadU3E5__3_5;
		if (!L_186)
		{
			goto IL_06d1;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_187 = __this->___U3CU3E4__this_2;
		NullCheck(L_187);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_188 = L_187->___gruntTwo_48;
		NullCheck(L_188);
		int32_t L_189 = L_188->___currentHP_8;
		G_B53_0 = ((((int32_t)((((int32_t)L_189) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_06d2;
	}

IL_06d1:
	{
		G_B53_0 = 0;
	}

IL_06d2:
	{
		V_9 = (bool)G_B53_0;
		bool L_190 = V_9;
		if (!L_190)
		{
			goto IL_06f4;
		}
	}
	{
		// state = BattleState.WON;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_191 = __this->___U3CU3E4__this_2;
		NullCheck(L_191);
		L_191->___state_64 = 6;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_192 = __this->___U3CU3E4__this_2;
		NullCheck(L_192);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_192, NULL);
		goto IL_0719;
	}

IL_06f4:
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_193 = __this->___U3CU3E4__this_2;
		NullCheck(L_193);
		L_193->___state_64 = 7;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_194 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_195 = __this->___U3CU3E4__this_2;
		NullCheck(L_195);
		RuntimeObject* L_196;
		L_196 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_195, NULL);
		NullCheck(L_194);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_197;
		L_197 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_194, L_196, NULL);
	}

IL_0719:
	{
	}

IL_071a:
	{
		// if (state == BattleState.WARRIORTURN && isClickedThree)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_198 = __this->___U3CU3E4__this_2;
		NullCheck(L_198);
		int32_t L_199 = L_198->___state_64;
		if ((!(((uint32_t)L_199) == ((uint32_t)3))))
		{
			goto IL_0735;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_200 = __this->___U3CU3E4__this_2;
		NullCheck(L_200);
		bool L_201 = L_200->___isClickedThree_56;
		G_B60_0 = ((int32_t)(L_201));
		goto IL_0736;
	}

IL_0735:
	{
		G_B60_0 = 0;
	}

IL_0736:
	{
		V_10 = (bool)G_B60_0;
		bool L_202 = V_10;
		if (!L_202)
		{
			goto IL_0967;
		}
	}
	{
		// warriorAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_203 = __this->___U3CU3E4__this_2;
		NullCheck(L_203);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_204 = L_203->___warriorAnimator_15;
		NullCheck(L_204);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_204, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
		// FindObjectOfType<AudioManager>().Play("WarriorAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_205;
		L_205 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_205);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_205, _stringLiteralCFDA001C9CA6ECAEB4820100D24A3D9C00266F62, NULL);
		// bool isDead = gruntTwo.TakeDamage(warrior.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_206 = __this->___U3CU3E4__this_2;
		NullCheck(L_206);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_207 = L_206->___gruntTwo_48;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_208 = __this->___U3CU3E4__this_2;
		NullCheck(L_208);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_209 = L_208->___warrior_45;
		NullCheck(L_209);
		int32_t L_210 = L_209->___damage_6;
		NullCheck(L_207);
		bool L_211;
		L_211 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_207, L_210, NULL);
		__this->___U3CisDeadU3E5__4_6 = L_211;
		// GruntTwoHUD.SetHP(gruntTwo.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_212 = __this->___U3CU3E4__this_2;
		NullCheck(L_212);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_213 = L_212->___GruntTwoHUD_54;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_214 = __this->___U3CU3E4__this_2;
		NullCheck(L_214);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_215 = L_214->___gruntTwo_48;
		NullCheck(L_215);
		int32_t L_216 = L_215->___currentHP_8;
		NullCheck(L_213);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_213, L_216, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_217 = __this->___U3CU3E4__this_2;
		NullCheck(L_217);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_218 = L_217->___attackButton_19;
		NullCheck(L_218);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_219;
		L_219 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_218, NULL);
		NullCheck(L_219);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_219, (bool)0, NULL);
		// blockButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_220 = __this->___U3CU3E4__this_2;
		NullCheck(L_220);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_221 = L_220->___blockButton_21;
		NullCheck(L_221);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_222;
		L_222 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_221, NULL);
		NullCheck(L_222);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_222, (bool)0, NULL);
		// mageBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_223 = __this->___U3CU3E4__this_2;
		NullCheck(L_223);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_224 = L_223->___mageBorder_41;
		NullCheck(L_224);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_225;
		L_225 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_224, NULL);
		NullCheck(L_225);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_225, (bool)0, NULL);
		// warriorBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_226 = __this->___U3CU3E4__this_2;
		NullCheck(L_226);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_227 = L_226->___warriorBorder_42;
		NullCheck(L_227);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_228;
		L_228 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_227, NULL);
		NullCheck(L_228);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_228, (bool)0, NULL);
		// thiefBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_229 = __this->___U3CU3E4__this_2;
		NullCheck(L_229);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_230 = L_229->___thiefBorder_43;
		NullCheck(L_230);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_231;
		L_231 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_230, NULL);
		NullCheck(L_231);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_231, (bool)0, NULL);
		// isClickedTwo = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_232 = __this->___U3CU3E4__this_2;
		NullCheck(L_232);
		L_232->___isClickedTwo_55 = (bool)0;
		// isClickedThree = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_233 = __this->___U3CU3E4__this_2;
		NullCheck(L_233);
		L_233->___isClickedThree_56 = (bool)0;
		// gruntOneIconButton.enabled = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_234 = __this->___U3CU3E4__this_2;
		NullCheck(L_234);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_235 = L_234->___gruntOneIconButton_26;
		NullCheck(L_235);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_235, (bool)0, NULL);
		// gruntTwoIconButton.enabled = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_236 = __this->___U3CU3E4__this_2;
		NullCheck(L_236);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_237 = L_236->___gruntTwoIconButton_27;
		NullCheck(L_237);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_237, (bool)0, NULL);
		// yield return new WaitForSeconds(0.708f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_238 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_238);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_238, (0.708000004f), NULL);
		__this->___U3CU3E2__current_1 = L_238;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_238);
		__this->___U3CU3E1__state_0 = 5;
		return (bool)1;
	}

IL_0876:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// warriorAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_239 = __this->___U3CU3E4__this_2;
		NullCheck(L_239);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_240 = L_239->___warriorAnimator_15;
		NullCheck(L_240);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_240, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
		// dialogueWindow.text = gruntTwo.unitName + " ???????? ????";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_241 = __this->___U3CU3E4__this_2;
		NullCheck(L_241);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_242 = L_241->___dialogueWindow_49;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_243 = __this->___U3CU3E4__this_2;
		NullCheck(L_243);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_244 = L_243->___gruntTwo_48;
		NullCheck(L_244);
		String_t* L_245 = L_244->___unitName_4;
		String_t* L_246;
		L_246 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_245, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_242);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_242, L_246);
		// yield return new WaitForSeconds(1.292f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_247 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_247);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_247, (1.29200006f), NULL);
		__this->___U3CU3E2__current_1 = L_247;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_247);
		__this->___U3CU3E1__state_0 = 6;
		return (bool)1;
	}

IL_08d8:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (isDead)
		bool L_248 = __this->___U3CisDeadU3E5__4_6;
		V_11 = L_248;
		bool L_249 = V_11;
		if (!L_249)
		{
			goto IL_08fe;
		}
	}
	{
		// Destroy(gruntTwoGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_250 = __this->___U3CU3E4__this_2;
		NullCheck(L_250);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_251 = L_250->___gruntTwoGO_13;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mFCDAE6333522488F60597AF019EA90BB1207A5AA(L_251, NULL);
	}

IL_08fe:
	{
		// if (isDead && gruntOne.currentHP <= 0)
		bool L_252 = __this->___U3CisDeadU3E5__4_6;
		if (!L_252)
		{
			goto IL_091e;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_253 = __this->___U3CU3E4__this_2;
		NullCheck(L_253);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_254 = L_253->___gruntOne_46;
		NullCheck(L_254);
		int32_t L_255 = L_254->___currentHP_8;
		G_B68_0 = ((((int32_t)((((int32_t)L_255) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_091f;
	}

IL_091e:
	{
		G_B68_0 = 0;
	}

IL_091f:
	{
		V_12 = (bool)G_B68_0;
		bool L_256 = V_12;
		if (!L_256)
		{
			goto IL_0941;
		}
	}
	{
		// state = BattleState.WON;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_257 = __this->___U3CU3E4__this_2;
		NullCheck(L_257);
		L_257->___state_64 = 6;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_258 = __this->___U3CU3E4__this_2;
		NullCheck(L_258);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_258, NULL);
		goto IL_0966;
	}

IL_0941:
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_259 = __this->___U3CU3E4__this_2;
		NullCheck(L_259);
		L_259->___state_64 = 7;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_260 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_261 = __this->___U3CU3E4__this_2;
		NullCheck(L_261);
		RuntimeObject* L_262;
		L_262 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_261, NULL);
		NullCheck(L_260);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_263;
		L_263 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_260, L_262, NULL);
	}

IL_0966:
	{
	}

IL_0967:
	{
		// if (state == BattleState.THIEFTURN && isClickedTwo)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_264 = __this->___U3CU3E4__this_2;
		NullCheck(L_264);
		int32_t L_265 = L_264->___state_64;
		if ((!(((uint32_t)L_265) == ((uint32_t)4))))
		{
			goto IL_0982;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_266 = __this->___U3CU3E4__this_2;
		NullCheck(L_266);
		bool L_267 = L_266->___isClickedTwo_55;
		G_B75_0 = ((int32_t)(L_267));
		goto IL_0983;
	}

IL_0982:
	{
		G_B75_0 = 0;
	}

IL_0983:
	{
		V_13 = (bool)G_B75_0;
		bool L_268 = V_13;
		if (!L_268)
		{
			goto IL_0c01;
		}
	}
	{
		// thiefAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_269 = __this->___U3CU3E4__this_2;
		NullCheck(L_269);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_270 = L_269->___thiefAnimator_16;
		NullCheck(L_270);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_270, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
		// FindObjectOfType<AudioManager>().Play("ThiefAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_271;
		L_271 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_271);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_271, _stringLiteralBFCE723C606874BA0C838FC32E199583F79860D9, NULL);
		// if (IsLevelUp.isThiefUp == 1 && thiefVanish>0)
		int32_t L_272 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isThiefUp_2;
		if ((!(((uint32_t)L_272) == ((uint32_t)1))))
		{
			goto IL_09cc;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_273 = __this->___U3CU3E4__this_2;
		NullCheck(L_273);
		int32_t L_274 = L_273->___thiefVanish_61;
		G_B79_0 = ((((int32_t)L_274) > ((int32_t)0))? 1 : 0);
		goto IL_09cd;
	}

IL_09cc:
	{
		G_B79_0 = 0;
	}

IL_09cd:
	{
		V_14 = (bool)G_B79_0;
		bool L_275 = V_14;
		if (!L_275)
		{
			goto IL_09ff;
		}
	}
	{
		// isDead = gruntOne.TakeDamage(thief.damage+5);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_276 = __this->___U3CU3E4__this_2;
		NullCheck(L_276);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_277 = L_276->___gruntOne_46;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_278 = __this->___U3CU3E4__this_2;
		NullCheck(L_278);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_279 = L_278->___thief_47;
		NullCheck(L_279);
		int32_t L_280 = L_279->___damage_6;
		NullCheck(L_277);
		bool L_281;
		L_281 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_277, ((int32_t)il2cpp_codegen_add(L_280, 5)), NULL);
		__this->___U3CisDeadU3E5__5_7 = L_281;
		goto IL_0a27;
	}

IL_09ff:
	{
		// isDead = gruntOne.TakeDamage(thief.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_282 = __this->___U3CU3E4__this_2;
		NullCheck(L_282);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_283 = L_282->___gruntOne_46;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_284 = __this->___U3CU3E4__this_2;
		NullCheck(L_284);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_285 = L_284->___thief_47;
		NullCheck(L_285);
		int32_t L_286 = L_285->___damage_6;
		NullCheck(L_283);
		bool L_287;
		L_287 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_283, L_286, NULL);
		__this->___U3CisDeadU3E5__5_7 = L_287;
	}

IL_0a27:
	{
		// GruntOneHUD.SetHP(gruntOne.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_288 = __this->___U3CU3E4__this_2;
		NullCheck(L_288);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_289 = L_288->___GruntOneHUD_52;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_290 = __this->___U3CU3E4__this_2;
		NullCheck(L_290);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_291 = L_290->___gruntOne_46;
		NullCheck(L_291);
		int32_t L_292 = L_291->___currentHP_8;
		NullCheck(L_289);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_289, L_292, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_293 = __this->___U3CU3E4__this_2;
		NullCheck(L_293);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_294 = L_293->___attackButton_19;
		NullCheck(L_294);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_295;
		L_295 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_294, NULL);
		NullCheck(L_295);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_295, (bool)0, NULL);
		// vanishButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_296 = __this->___U3CU3E4__this_2;
		NullCheck(L_296);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_297 = L_296->___vanishButton_22;
		NullCheck(L_297);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_298;
		L_298 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_297, NULL);
		NullCheck(L_298);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_298, (bool)0, NULL);
		// mageBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_299 = __this->___U3CU3E4__this_2;
		NullCheck(L_299);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_300 = L_299->___mageBorder_41;
		NullCheck(L_300);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_301;
		L_301 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_300, NULL);
		NullCheck(L_301);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_301, (bool)0, NULL);
		// warriorBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_302 = __this->___U3CU3E4__this_2;
		NullCheck(L_302);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_303 = L_302->___warriorBorder_42;
		NullCheck(L_303);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_304;
		L_304 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_303, NULL);
		NullCheck(L_304);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_304, (bool)0, NULL);
		// thiefBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_305 = __this->___U3CU3E4__this_2;
		NullCheck(L_305);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_306 = L_305->___thiefBorder_43;
		NullCheck(L_306);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_307;
		L_307 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_306, NULL);
		NullCheck(L_307);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_307, (bool)0, NULL);
		// isClickedTwo = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_308 = __this->___U3CU3E4__this_2;
		NullCheck(L_308);
		L_308->___isClickedTwo_55 = (bool)0;
		// isClickedThree = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_309 = __this->___U3CU3E4__this_2;
		NullCheck(L_309);
		L_309->___isClickedThree_56 = (bool)0;
		// gruntOneIconButton.enabled = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_310 = __this->___U3CU3E4__this_2;
		NullCheck(L_310);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_311 = L_310->___gruntOneIconButton_26;
		NullCheck(L_311);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_311, (bool)0, NULL);
		// gruntTwoIconButton.enabled = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_312 = __this->___U3CU3E4__this_2;
		NullCheck(L_312);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_313 = L_312->___gruntTwoIconButton_27;
		NullCheck(L_313);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_313, (bool)0, NULL);
		// yield return new WaitForSeconds(1.667f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_314 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_314);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_314, (1.66700006f), NULL);
		__this->___U3CU3E2__current_1 = L_314;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_314);
		__this->___U3CU3E1__state_0 = 7;
		return (bool)1;
	}

IL_0b10:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// thiefAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_315 = __this->___U3CU3E4__this_2;
		NullCheck(L_315);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_316 = L_315->___thiefAnimator_16;
		NullCheck(L_316);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_316, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
		// dialogueWindow.text = gruntOne.unitName + " ???????? ????";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_317 = __this->___U3CU3E4__this_2;
		NullCheck(L_317);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_318 = L_317->___dialogueWindow_49;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_319 = __this->___U3CU3E4__this_2;
		NullCheck(L_319);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_320 = L_319->___gruntOne_46;
		NullCheck(L_320);
		String_t* L_321 = L_320->___unitName_4;
		String_t* L_322;
		L_322 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_321, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_318);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_318, L_322);
		// yield return new WaitForSeconds(1.5f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_323 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_323);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_323, (1.5f), NULL);
		__this->___U3CU3E2__current_1 = L_323;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_323);
		__this->___U3CU3E1__state_0 = 8;
		return (bool)1;
	}

IL_0b72:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (isDead)
		bool L_324 = __this->___U3CisDeadU3E5__5_7;
		V_15 = L_324;
		bool L_325 = V_15;
		if (!L_325)
		{
			goto IL_0b98;
		}
	}
	{
		// Destroy(gruntOneGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_326 = __this->___U3CU3E4__this_2;
		NullCheck(L_326);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_327 = L_326->___gruntOneGO_12;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mFCDAE6333522488F60597AF019EA90BB1207A5AA(L_327, NULL);
	}

IL_0b98:
	{
		// if (isDead && gruntTwo.currentHP <= 0)
		bool L_328 = __this->___U3CisDeadU3E5__5_7;
		if (!L_328)
		{
			goto IL_0bb8;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_329 = __this->___U3CU3E4__this_2;
		NullCheck(L_329);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_330 = L_329->___gruntTwo_48;
		NullCheck(L_330);
		int32_t L_331 = L_330->___currentHP_8;
		G_B89_0 = ((((int32_t)((((int32_t)L_331) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0bb9;
	}

IL_0bb8:
	{
		G_B89_0 = 0;
	}

IL_0bb9:
	{
		V_16 = (bool)G_B89_0;
		bool L_332 = V_16;
		if (!L_332)
		{
			goto IL_0bdb;
		}
	}
	{
		// state = BattleState.WON;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_333 = __this->___U3CU3E4__this_2;
		NullCheck(L_333);
		L_333->___state_64 = 6;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_334 = __this->___U3CU3E4__this_2;
		NullCheck(L_334);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_334, NULL);
		goto IL_0c00;
	}

IL_0bdb:
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_335 = __this->___U3CU3E4__this_2;
		NullCheck(L_335);
		L_335->___state_64 = 7;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_336 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_337 = __this->___U3CU3E4__this_2;
		NullCheck(L_337);
		RuntimeObject* L_338;
		L_338 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_337, NULL);
		NullCheck(L_336);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_339;
		L_339 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_336, L_338, NULL);
	}

IL_0c00:
	{
	}

IL_0c01:
	{
		// if (state == BattleState.THIEFTURN && isClickedThree)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_340 = __this->___U3CU3E4__this_2;
		NullCheck(L_340);
		int32_t L_341 = L_340->___state_64;
		if ((!(((uint32_t)L_341) == ((uint32_t)4))))
		{
			goto IL_0c1c;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_342 = __this->___U3CU3E4__this_2;
		NullCheck(L_342);
		bool L_343 = L_342->___isClickedThree_56;
		G_B96_0 = ((int32_t)(L_343));
		goto IL_0c1d;
	}

IL_0c1c:
	{
		G_B96_0 = 0;
	}

IL_0c1d:
	{
		V_17 = (bool)G_B96_0;
		bool L_344 = V_17;
		if (!L_344)
		{
			goto IL_0e9d;
		}
	}
	{
		// thiefAnimator.SetBool("isAttacking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_345 = __this->___U3CU3E4__this_2;
		NullCheck(L_345);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_346 = L_345->___thiefAnimator_16;
		NullCheck(L_346);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_346, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)1, NULL);
		// FindObjectOfType<AudioManager>().Play("ThiefAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_347;
		L_347 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_347);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_347, _stringLiteralBFCE723C606874BA0C838FC32E199583F79860D9, NULL);
		// if (IsLevelUp.isThiefUp == 1 && thiefVanish > 0)
		int32_t L_348 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isThiefUp_2;
		if ((!(((uint32_t)L_348) == ((uint32_t)1))))
		{
			goto IL_0c66;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_349 = __this->___U3CU3E4__this_2;
		NullCheck(L_349);
		int32_t L_350 = L_349->___thiefVanish_61;
		G_B100_0 = ((((int32_t)L_350) > ((int32_t)0))? 1 : 0);
		goto IL_0c67;
	}

IL_0c66:
	{
		G_B100_0 = 0;
	}

IL_0c67:
	{
		V_18 = (bool)G_B100_0;
		bool L_351 = V_18;
		if (!L_351)
		{
			goto IL_0c99;
		}
	}
	{
		// isDead = gruntTwo.TakeDamage(thief.damage + 5);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_352 = __this->___U3CU3E4__this_2;
		NullCheck(L_352);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_353 = L_352->___gruntTwo_48;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_354 = __this->___U3CU3E4__this_2;
		NullCheck(L_354);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_355 = L_354->___thief_47;
		NullCheck(L_355);
		int32_t L_356 = L_355->___damage_6;
		NullCheck(L_353);
		bool L_357;
		L_357 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_353, ((int32_t)il2cpp_codegen_add(L_356, 5)), NULL);
		__this->___U3CisDeadU3E5__6_8 = L_357;
		goto IL_0cc1;
	}

IL_0c99:
	{
		// isDead = gruntTwo.TakeDamage(thief.damage);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_358 = __this->___U3CU3E4__this_2;
		NullCheck(L_358);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_359 = L_358->___gruntTwo_48;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_360 = __this->___U3CU3E4__this_2;
		NullCheck(L_360);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_361 = L_360->___thief_47;
		NullCheck(L_361);
		int32_t L_362 = L_361->___damage_6;
		NullCheck(L_359);
		bool L_363;
		L_363 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_359, L_362, NULL);
		__this->___U3CisDeadU3E5__6_8 = L_363;
	}

IL_0cc1:
	{
		// GruntTwoHUD.SetHP(gruntTwo.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_364 = __this->___U3CU3E4__this_2;
		NullCheck(L_364);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_365 = L_364->___GruntTwoHUD_54;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_366 = __this->___U3CU3E4__this_2;
		NullCheck(L_366);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_367 = L_366->___gruntTwo_48;
		NullCheck(L_367);
		int32_t L_368 = L_367->___currentHP_8;
		NullCheck(L_365);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_365, L_368, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_369 = __this->___U3CU3E4__this_2;
		NullCheck(L_369);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_370 = L_369->___attackButton_19;
		NullCheck(L_370);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_371;
		L_371 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_370, NULL);
		NullCheck(L_371);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_371, (bool)0, NULL);
		// vanishButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_372 = __this->___U3CU3E4__this_2;
		NullCheck(L_372);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_373 = L_372->___vanishButton_22;
		NullCheck(L_373);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_374;
		L_374 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_373, NULL);
		NullCheck(L_374);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_374, (bool)0, NULL);
		// mageBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_375 = __this->___U3CU3E4__this_2;
		NullCheck(L_375);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_376 = L_375->___mageBorder_41;
		NullCheck(L_376);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_377;
		L_377 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_376, NULL);
		NullCheck(L_377);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_377, (bool)0, NULL);
		// warriorBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_378 = __this->___U3CU3E4__this_2;
		NullCheck(L_378);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_379 = L_378->___warriorBorder_42;
		NullCheck(L_379);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_380;
		L_380 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_379, NULL);
		NullCheck(L_380);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_380, (bool)0, NULL);
		// thiefBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_381 = __this->___U3CU3E4__this_2;
		NullCheck(L_381);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_382 = L_381->___thiefBorder_43;
		NullCheck(L_382);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_383;
		L_383 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_382, NULL);
		NullCheck(L_383);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_383, (bool)0, NULL);
		// isClickedTwo = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_384 = __this->___U3CU3E4__this_2;
		NullCheck(L_384);
		L_384->___isClickedTwo_55 = (bool)0;
		// isClickedThree = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_385 = __this->___U3CU3E4__this_2;
		NullCheck(L_385);
		L_385->___isClickedThree_56 = (bool)0;
		// gruntOneIconButton.enabled = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_386 = __this->___U3CU3E4__this_2;
		NullCheck(L_386);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_387 = L_386->___gruntOneIconButton_26;
		NullCheck(L_387);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_387, (bool)0, NULL);
		// gruntTwoIconButton.enabled = false;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_388 = __this->___U3CU3E4__this_2;
		NullCheck(L_388);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_389 = L_388->___gruntTwoIconButton_27;
		NullCheck(L_389);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_389, (bool)0, NULL);
		// yield return new WaitForSeconds(1.667f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_390 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_390);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_390, (1.66700006f), NULL);
		__this->___U3CU3E2__current_1 = L_390;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_390);
		__this->___U3CU3E1__state_0 = ((int32_t)9);
		return (bool)1;
	}

IL_0dab:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// thiefAnimator.SetBool("isAttacking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_391 = __this->___U3CU3E4__this_2;
		NullCheck(L_391);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_392 = L_391->___thiefAnimator_16;
		NullCheck(L_392);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_392, _stringLiteralD97B0577F464078484CF8808A78E5C0B47BDF09A, (bool)0, NULL);
		// dialogueWindow.text = gruntTwo.unitName + " ???????? ????";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_393 = __this->___U3CU3E4__this_2;
		NullCheck(L_393);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_394 = L_393->___dialogueWindow_49;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_395 = __this->___U3CU3E4__this_2;
		NullCheck(L_395);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_396 = L_395->___gruntTwo_48;
		NullCheck(L_396);
		String_t* L_397 = L_396->___unitName_4;
		String_t* L_398;
		L_398 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_397, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_394);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_394, L_398);
		// yield return new WaitForSeconds(1.5f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_399 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_399);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_399, (1.5f), NULL);
		__this->___U3CU3E2__current_1 = L_399;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_399);
		__this->___U3CU3E1__state_0 = ((int32_t)10);
		return (bool)1;
	}

IL_0e0e:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (isDead)
		bool L_400 = __this->___U3CisDeadU3E5__6_8;
		V_19 = L_400;
		bool L_401 = V_19;
		if (!L_401)
		{
			goto IL_0e34;
		}
	}
	{
		// Destroy(gruntTwoGO);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_402 = __this->___U3CU3E4__this_2;
		NullCheck(L_402);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_403 = L_402->___gruntTwoGO_13;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mFCDAE6333522488F60597AF019EA90BB1207A5AA(L_403, NULL);
	}

IL_0e34:
	{
		// if (isDead && gruntOne.currentHP <= 0)
		bool L_404 = __this->___U3CisDeadU3E5__6_8;
		if (!L_404)
		{
			goto IL_0e54;
		}
	}
	{
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_405 = __this->___U3CU3E4__this_2;
		NullCheck(L_405);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_406 = L_405->___gruntOne_46;
		NullCheck(L_406);
		int32_t L_407 = L_406->___currentHP_8;
		G_B110_0 = ((((int32_t)((((int32_t)L_407) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0e55;
	}

IL_0e54:
	{
		G_B110_0 = 0;
	}

IL_0e55:
	{
		V_20 = (bool)G_B110_0;
		bool L_408 = V_20;
		if (!L_408)
		{
			goto IL_0e77;
		}
	}
	{
		// state = BattleState.WON;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_409 = __this->___U3CU3E4__this_2;
		NullCheck(L_409);
		L_409->___state_64 = 6;
		// EndBattle();
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_410 = __this->___U3CU3E4__this_2;
		NullCheck(L_410);
		BattleSystemLevelTwo_EndBattle_mAA87EF9E547835E56DDBDA653CCAD5E9BE5D7DB0(L_410, NULL);
		goto IL_0e9c;
	}

IL_0e77:
	{
		// state = BattleState.LOST;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_411 = __this->___U3CU3E4__this_2;
		NullCheck(L_411);
		L_411->___state_64 = 7;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_412 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_413 = __this->___U3CU3E4__this_2;
		NullCheck(L_413);
		RuntimeObject* L_414;
		L_414 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_413, NULL);
		NullCheck(L_412);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_415;
		L_415 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_412, L_414, NULL);
	}

IL_0e9c:
	{
	}

IL_0e9d:
	{
		// }
		return (bool)0;
	}
}
// System.Object BattleSystemLevelTwo/<PlayerAttack>d__70::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerAttackU3Ed__70_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mE391208D88FFD0A0B27AE7A4B90623F52D11F37B (U3CPlayerAttackU3Ed__70_tD3DA6648FCA38C3AF878FB8AB95124DB6D3F412B* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void BattleSystemLevelTwo/<PlayerAttack>d__70::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerAttackU3Ed__70_System_Collections_IEnumerator_Reset_m1CBA7AF296973C4F67D235E2AF9629D3A23CD2C1 (U3CPlayerAttackU3Ed__70_tD3DA6648FCA38C3AF878FB8AB95124DB6D3F412B* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CPlayerAttackU3Ed__70_System_Collections_IEnumerator_Reset_m1CBA7AF296973C4F67D235E2AF9629D3A23CD2C1_RuntimeMethod_var)));
	}
}
// System.Object BattleSystemLevelTwo/<PlayerAttack>d__70::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerAttackU3Ed__70_System_Collections_IEnumerator_get_Current_mC0779E7739B6DF2EE5C19C07D6A34DAB16222EE0 (U3CPlayerAttackU3Ed__70_tD3DA6648FCA38C3AF878FB8AB95124DB6D3F412B* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelTwo/<PlayerHeal>d__71::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerHealU3Ed__71__ctor_mD8718344F098CFDF9CA9D970EA584EB4CBE9FA3B (U3CPlayerHealU3Ed__71_tE9D8B643747590A3133A02B5539E0BE6439E30BF* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void BattleSystemLevelTwo/<PlayerHeal>d__71::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerHealU3Ed__71_System_IDisposable_Dispose_m01CCD324C09ADD81AF6BFD8F04769BE8D653A99D (U3CPlayerHealU3Ed__71_tE9D8B643747590A3133A02B5539E0BE6439E30BF* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean BattleSystemLevelTwo/<PlayerHeal>d__71::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPlayerHealU3Ed__71_MoveNext_m5E5A7FEB5FA2970998CA9AD8D6996560CF0CBC34 (U3CPlayerHealU3Ed__71_tE9D8B643747590A3133A02B5539E0BE6439E30BF* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral18B2CDA06B7D06F6F35C2BEC6FADF8301D6EA460);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralAC88FF61ECFA7F289E5B7F7E7ACA084D68031579);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralFC836B15FF7BF5BAC4C6BCA94492335EAFEE3197);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		if (!L_1)
		{
			goto IL_0012;
		}
	}
	{
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)1)))
		{
			goto IL_0014;
		}
	}
	{
		goto IL_0019;
	}

IL_0012:
	{
		goto IL_001b;
	}

IL_0014:
	{
		goto IL_01e8;
	}

IL_0019:
	{
		return (bool)0;
	}

IL_001b:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (IsLevelUp.isMageUp == 1)
		int32_t L_3 = ((IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_StaticFields*)il2cpp_codegen_static_fields_for(IsLevelUp_t46825194F80F53ECF11D71A7B5356631E857AB95_il2cpp_TypeInfo_var))->___isMageUp_0;
		V_1 = (bool)((((int32_t)L_3) == ((int32_t)1))? 1 : 0);
		bool L_4 = V_1;
		if (!L_4)
		{
			goto IL_0118;
		}
	}
	{
		// mageAnimator.SetBool("isHealing", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_5 = __this->___U3CU3E4__this_2;
		NullCheck(L_5);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_6 = L_5->___mageAnimator_14;
		NullCheck(L_6);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_6, _stringLiteralAC88FF61ECFA7F289E5B7F7E7ACA084D68031579, (bool)1, NULL);
		// mage.Heal(8);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_7 = __this->___U3CU3E4__this_2;
		NullCheck(L_7);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_8 = L_7->___mage_44;
		NullCheck(L_8);
		Unit_Heal_m476D3657F3522114DF6D7672234E7A6FFFC8941A(L_8, 8, NULL);
		// MageHUD.SetHP(mage.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_9 = __this->___U3CU3E4__this_2;
		NullCheck(L_9);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_10 = L_9->___MageHUD_50;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_11 = __this->___U3CU3E4__this_2;
		NullCheck(L_11);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_12 = L_11->___mage_44;
		NullCheck(L_12);
		int32_t L_13 = L_12->___currentHP_8;
		NullCheck(L_10);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_10, L_13, NULL);
		// if (warrior.currentHP > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_14 = __this->___U3CU3E4__this_2;
		NullCheck(L_14);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_15 = L_14->___warrior_45;
		NullCheck(L_15);
		int32_t L_16 = L_15->___currentHP_8;
		V_2 = (bool)((((int32_t)L_16) > ((int32_t)0))? 1 : 0);
		bool L_17 = V_2;
		if (!L_17)
		{
			goto IL_00c9;
		}
	}
	{
		// warrior.Heal(8);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_18 = __this->___U3CU3E4__this_2;
		NullCheck(L_18);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_19 = L_18->___warrior_45;
		NullCheck(L_19);
		Unit_Heal_m476D3657F3522114DF6D7672234E7A6FFFC8941A(L_19, 8, NULL);
		// WarriorHUD.SetHP(warrior.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_20 = __this->___U3CU3E4__this_2;
		NullCheck(L_20);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_21 = L_20->___WarriorHUD_51;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_22 = __this->___U3CU3E4__this_2;
		NullCheck(L_22);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_23 = L_22->___warrior_45;
		NullCheck(L_23);
		int32_t L_24 = L_23->___currentHP_8;
		NullCheck(L_21);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_21, L_24, NULL);
	}

IL_00c9:
	{
		// if (thief.currentHP > 0)
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_25 = __this->___U3CU3E4__this_2;
		NullCheck(L_25);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_26 = L_25->___thief_47;
		NullCheck(L_26);
		int32_t L_27 = L_26->___currentHP_8;
		V_3 = (bool)((((int32_t)L_27) > ((int32_t)0))? 1 : 0);
		bool L_28 = V_3;
		if (!L_28)
		{
			goto IL_0115;
		}
	}
	{
		// thief.Heal(8);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_29 = __this->___U3CU3E4__this_2;
		NullCheck(L_29);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_30 = L_29->___thief_47;
		NullCheck(L_30);
		Unit_Heal_m476D3657F3522114DF6D7672234E7A6FFFC8941A(L_30, 8, NULL);
		// ThiefHUD.SetHP(thief.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_31 = __this->___U3CU3E4__this_2;
		NullCheck(L_31);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_32 = L_31->___ThiefHUD_53;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_33 = __this->___U3CU3E4__this_2;
		NullCheck(L_33);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_34 = L_33->___thief_47;
		NullCheck(L_34);
		int32_t L_35 = L_34->___currentHP_8;
		NullCheck(L_32);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_32, L_35, NULL);
	}

IL_0115:
	{
		goto IL_0164;
	}

IL_0118:
	{
		// mageAnimator.SetBool("isHealing", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_36 = __this->___U3CU3E4__this_2;
		NullCheck(L_36);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_37 = L_36->___mageAnimator_14;
		NullCheck(L_37);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_37, _stringLiteralAC88FF61ECFA7F289E5B7F7E7ACA084D68031579, (bool)1, NULL);
		// mage.Heal(8);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_38 = __this->___U3CU3E4__this_2;
		NullCheck(L_38);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_39 = L_38->___mage_44;
		NullCheck(L_39);
		Unit_Heal_m476D3657F3522114DF6D7672234E7A6FFFC8941A(L_39, 8, NULL);
		// MageHUD.SetHP(mage.currentHP);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_40 = __this->___U3CU3E4__this_2;
		NullCheck(L_40);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_41 = L_40->___MageHUD_50;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_42 = __this->___U3CU3E4__this_2;
		NullCheck(L_42);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_43 = L_42->___mage_44;
		NullCheck(L_43);
		int32_t L_44 = L_43->___currentHP_8;
		NullCheck(L_41);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_41, L_44, NULL);
	}

IL_0164:
	{
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_45 = __this->___U3CU3E4__this_2;
		NullCheck(L_45);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_46 = L_45->___attackButton_19;
		NullCheck(L_46);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_47;
		L_47 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_46, NULL);
		NullCheck(L_47);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_47, (bool)0, NULL);
		// healButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_48 = __this->___U3CU3E4__this_2;
		NullCheck(L_48);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_49 = L_48->___healButton_20;
		NullCheck(L_49);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_50;
		L_50 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_49, NULL);
		NullCheck(L_50);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_50, (bool)0, NULL);
		// mageBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_51 = __this->___U3CU3E4__this_2;
		NullCheck(L_51);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_52 = L_51->___mageBorder_41;
		NullCheck(L_52);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_53;
		L_53 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_52, NULL);
		NullCheck(L_53);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_53, (bool)0, NULL);
		// FindObjectOfType<AudioManager>().Play("MageHeal");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_54;
		L_54 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_54);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_54, _stringLiteralFC836B15FF7BF5BAC4C6BCA94492335EAFEE3197, NULL);
		// dialogueWindow.text = "?? ?????????? ?????? ???!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_55 = __this->___U3CU3E4__this_2;
		NullCheck(L_55);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_56 = L_55->___dialogueWindow_49;
		NullCheck(L_56);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_56, _stringLiteral18B2CDA06B7D06F6F35C2BEC6FADF8301D6EA460);
		// yield return new WaitForSeconds(1.333f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_57 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_57);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_57, (1.33299994f), NULL);
		__this->___U3CU3E2__current_1 = L_57;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_57);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_01e8:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// mageAnimator.SetBool("isHealing", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_58 = __this->___U3CU3E4__this_2;
		NullCheck(L_58);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_59 = L_58->___mageAnimator_14;
		NullCheck(L_59);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_59, _stringLiteralAC88FF61ECFA7F289E5B7F7E7ACA084D68031579, (bool)0, NULL);
		// state = BattleState.ENEMYTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_60 = __this->___U3CU3E4__this_2;
		NullCheck(L_60);
		L_60->___state_64 = 5;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_61 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_62 = __this->___U3CU3E4__this_2;
		NullCheck(L_62);
		RuntimeObject* L_63;
		L_63 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_62, NULL);
		NullCheck(L_61);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_64;
		L_64 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_61, L_63, NULL);
		// }
		return (bool)0;
	}
}
// System.Object BattleSystemLevelTwo/<PlayerHeal>d__71::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerHealU3Ed__71_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mF052B7E06DD827B4262BD5D7DA00C1D04490E965 (U3CPlayerHealU3Ed__71_tE9D8B643747590A3133A02B5539E0BE6439E30BF* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void BattleSystemLevelTwo/<PlayerHeal>d__71::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerHealU3Ed__71_System_Collections_IEnumerator_Reset_m6A3F987CC0E2D99FF9F3B2434D38B0E69F51A1AF (U3CPlayerHealU3Ed__71_tE9D8B643747590A3133A02B5539E0BE6439E30BF* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CPlayerHealU3Ed__71_System_Collections_IEnumerator_Reset_m6A3F987CC0E2D99FF9F3B2434D38B0E69F51A1AF_RuntimeMethod_var)));
	}
}
// System.Object BattleSystemLevelTwo/<PlayerHeal>d__71::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerHealU3Ed__71_System_Collections_IEnumerator_get_Current_m652CFF8D5E4038940D17F5F90FE325C3CE89AD44 (U3CPlayerHealU3Ed__71_tE9D8B643747590A3133A02B5539E0BE6439E30BF* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelTwo/<PlayerBlock>d__72::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerBlockU3Ed__72__ctor_mA5F154C305F98DFA1B80D43E794CBEABB3D42450 (U3CPlayerBlockU3Ed__72_tF63E1FC059F8F0C65884923BCA6A04855868F0F3* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void BattleSystemLevelTwo/<PlayerBlock>d__72::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerBlockU3Ed__72_System_IDisposable_Dispose_m8448F980CA4ECAB67EFD75776819933CF75C05B2 (U3CPlayerBlockU3Ed__72_tF63E1FC059F8F0C65884923BCA6A04855868F0F3* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean BattleSystemLevelTwo/<PlayerBlock>d__72::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPlayerBlockU3Ed__72_MoveNext_mCDE03D237C9C9A006756EA9BFAF9DE60D0E55716 (U3CPlayerBlockU3Ed__72_tF63E1FC059F8F0C65884923BCA6A04855868F0F3* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral83771CDF0A8745403F26FC77F8897A799D3D717A);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral85B872DD5FB86806E165614B1850A41DDF74532F);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralF736B7CAC21C8652E4814739DFB6D69227329B89);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_001b;
			}
			case 1:
			{
				goto IL_001d;
			}
			case 2:
			{
				goto IL_0022;
			}
		}
	}
	{
		goto IL_0027;
	}

IL_001b:
	{
		goto IL_0029;
	}

IL_001d:
	{
		goto IL_00ce;
	}

IL_0022:
	{
		goto IL_0130;
	}

IL_0027:
	{
		return (bool)0;
	}

IL_0029:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// warriorAnimator.SetBool("isBlocking", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_2 = __this->___U3CU3E4__this_2;
		NullCheck(L_2);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_3 = L_2->___warriorAnimator_15;
		NullCheck(L_3);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_3, _stringLiteral85B872DD5FB86806E165614B1850A41DDF74532F, (bool)1, NULL);
		// isClickedBlock = true;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_4 = __this->___U3CU3E4__this_2;
		NullCheck(L_4);
		L_4->___isClickedBlock_57 = (bool)1;
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_5 = __this->___U3CU3E4__this_2;
		NullCheck(L_5);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_6 = L_5->___attackButton_19;
		NullCheck(L_6);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_7;
		L_7 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_6, NULL);
		NullCheck(L_7);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_7, (bool)0, NULL);
		// blockButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_8 = __this->___U3CU3E4__this_2;
		NullCheck(L_8);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_9 = L_8->___blockButton_21;
		NullCheck(L_9);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_10;
		L_10 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_9, NULL);
		NullCheck(L_10);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_10, (bool)0, NULL);
		// warriorBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_11 = __this->___U3CU3E4__this_2;
		NullCheck(L_11);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_12 = L_11->___warriorBorder_42;
		NullCheck(L_12);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_13;
		L_13 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_12, NULL);
		NullCheck(L_13);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_13, (bool)0, NULL);
		// warriorProtection = 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_14 = __this->___U3CU3E4__this_2;
		NullCheck(L_14);
		L_14->___warriorProtection_60 = 2;
		// FindObjectOfType<AudioManager>().Play("WarriorBlock");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_15;
		L_15 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_15);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_15, _stringLiteral83771CDF0A8745403F26FC77F8897A799D3D717A, NULL);
		// yield return new WaitForSeconds(0.508f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_16 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_16);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_16, (0.508000016f), NULL);
		__this->___U3CU3E2__current_1 = L_16;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_16);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_00ce:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// warriorAnimator.SetBool("isBlocking", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_17 = __this->___U3CU3E4__this_2;
		NullCheck(L_17);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_18 = L_17->___warriorAnimator_15;
		NullCheck(L_18);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_18, _stringLiteral85B872DD5FB86806E165614B1850A41DDF74532F, (bool)0, NULL);
		// dialogueWindow.text = warrior.unitName + " ??????????? ?????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_19 = __this->___U3CU3E4__this_2;
		NullCheck(L_19);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_20 = L_19->___dialogueWindow_49;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_21 = __this->___U3CU3E4__this_2;
		NullCheck(L_21);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_22 = L_21->___warrior_45;
		NullCheck(L_22);
		String_t* L_23 = L_22->___unitName_4;
		String_t* L_24;
		L_24 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_23, _stringLiteralF736B7CAC21C8652E4814739DFB6D69227329B89, NULL);
		NullCheck(L_20);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_20, L_24);
		// yield return new WaitForSeconds(1.5f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_25 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_25);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_25, (1.5f), NULL);
		__this->___U3CU3E2__current_1 = L_25;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_25);
		__this->___U3CU3E1__state_0 = 2;
		return (bool)1;
	}

IL_0130:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// state = BattleState.ENEMYTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_26 = __this->___U3CU3E4__this_2;
		NullCheck(L_26);
		L_26->___state_64 = 5;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_27 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_28 = __this->___U3CU3E4__this_2;
		NullCheck(L_28);
		RuntimeObject* L_29;
		L_29 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_28, NULL);
		NullCheck(L_27);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_30;
		L_30 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_27, L_29, NULL);
		// }
		return (bool)0;
	}
}
// System.Object BattleSystemLevelTwo/<PlayerBlock>d__72::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerBlockU3Ed__72_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mD2184698B7B1E0B18A9E9F67D93861E2A01725D9 (U3CPlayerBlockU3Ed__72_tF63E1FC059F8F0C65884923BCA6A04855868F0F3* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void BattleSystemLevelTwo/<PlayerBlock>d__72::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerBlockU3Ed__72_System_Collections_IEnumerator_Reset_m0443601EFE5C18E78A95778D8B303BF073CD3599 (U3CPlayerBlockU3Ed__72_tF63E1FC059F8F0C65884923BCA6A04855868F0F3* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CPlayerBlockU3Ed__72_System_Collections_IEnumerator_Reset_m0443601EFE5C18E78A95778D8B303BF073CD3599_RuntimeMethod_var)));
	}
}
// System.Object BattleSystemLevelTwo/<PlayerBlock>d__72::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerBlockU3Ed__72_System_Collections_IEnumerator_get_Current_m001141919862E25BDBB7670130158B3E127B8CD6 (U3CPlayerBlockU3Ed__72_tF63E1FC059F8F0C65884923BCA6A04855868F0F3* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void BattleSystemLevelTwo/<PlayerVanish>d__73::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerVanishU3Ed__73__ctor_mA5A76D78AE556A0F40F3753F03962BFC0B2C5C76 (U3CPlayerVanishU3Ed__73_t8959D52FB28A9BDFDA6B2F65915041A20A8B48AD* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void BattleSystemLevelTwo/<PlayerVanish>d__73::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerVanishU3Ed__73_System_IDisposable_Dispose_m7E8CED022A6DB3B090370EEE9B15D1E3DE4B444F (U3CPlayerVanishU3Ed__73_t8959D52FB28A9BDFDA6B2F65915041A20A8B48AD* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean BattleSystemLevelTwo/<PlayerVanish>d__73::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPlayerVanishU3Ed__73_MoveNext_m8F69F5CE0E0AF22BC39760CE4CC45F6492E6C5F5 (U3CPlayerVanishU3Ed__73_t8959D52FB28A9BDFDA6B2F65915041A20A8B48AD* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral4D20E6E7BB2152E0633CC878C78A584F0DBB74AA);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral5BBA5B50F9616AEF3B7677D007DDAF8112500D5D);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB3EDA4B51FD2EF46EF8F85B7A9A675525465879A);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_001b;
			}
			case 1:
			{
				goto IL_001d;
			}
			case 2:
			{
				goto IL_0022;
			}
		}
	}
	{
		goto IL_0027;
	}

IL_001b:
	{
		goto IL_0029;
	}

IL_001d:
	{
		goto IL_00c2;
	}

IL_0022:
	{
		goto IL_0124;
	}

IL_0027:
	{
		return (bool)0;
	}

IL_0029:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// thiefAnimator.SetBool("isHiding", value: true);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_2 = __this->___U3CU3E4__this_2;
		NullCheck(L_2);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_3 = L_2->___thiefAnimator_16;
		NullCheck(L_3);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_3, _stringLiteralB3EDA4B51FD2EF46EF8F85B7A9A675525465879A, (bool)1, NULL);
		// attackButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_4 = __this->___U3CU3E4__this_2;
		NullCheck(L_4);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_5 = L_4->___attackButton_19;
		NullCheck(L_5);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_6;
		L_6 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_5, NULL);
		NullCheck(L_6);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_6, (bool)0, NULL);
		// vanishButton.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_7 = __this->___U3CU3E4__this_2;
		NullCheck(L_7);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_8 = L_7->___vanishButton_22;
		NullCheck(L_8);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_9;
		L_9 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_8, NULL);
		NullCheck(L_9);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_9, (bool)0, NULL);
		// thiefBorder.gameObject.SetActive(false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_10 = __this->___U3CU3E4__this_2;
		NullCheck(L_10);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_11 = L_10->___thiefBorder_43;
		NullCheck(L_11);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_12;
		L_12 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_11, NULL);
		NullCheck(L_12);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_12, (bool)0, NULL);
		// thiefVanish = 2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_13 = __this->___U3CU3E4__this_2;
		NullCheck(L_13);
		L_13->___thiefVanish_61 = 2;
		// FindObjectOfType<AudioManager>().Play("ThiefVanish");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_14;
		L_14 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_14);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_14, _stringLiteral5BBA5B50F9616AEF3B7677D007DDAF8112500D5D, NULL);
		// yield return new WaitForSeconds(1.050f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_15 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_15);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_15, (1.04999995f), NULL);
		__this->___U3CU3E2__current_1 = L_15;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_15);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_00c2:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// thiefAnimator.SetBool("isHiding", value: false);
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_16 = __this->___U3CU3E4__this_2;
		NullCheck(L_16);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_17 = L_16->___thiefAnimator_16;
		NullCheck(L_17);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_17, _stringLiteralB3EDA4B51FD2EF46EF8F85B7A9A675525465879A, (bool)0, NULL);
		// dialogueWindow.text = thief.unitName + " ???????? ??????????!";
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_18 = __this->___U3CU3E4__this_2;
		NullCheck(L_18);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_19 = L_18->___dialogueWindow_49;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_20 = __this->___U3CU3E4__this_2;
		NullCheck(L_20);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_21 = L_20->___thief_47;
		NullCheck(L_21);
		String_t* L_22 = L_21->___unitName_4;
		String_t* L_23;
		L_23 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_22, _stringLiteral4D20E6E7BB2152E0633CC878C78A584F0DBB74AA, NULL);
		NullCheck(L_19);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_19, L_23);
		// yield return new WaitForSeconds(0.95f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_24 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_24);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_24, (0.949999988f), NULL);
		__this->___U3CU3E2__current_1 = L_24;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_24);
		__this->___U3CU3E1__state_0 = 2;
		return (bool)1;
	}

IL_0124:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// state = BattleState.ENEMYTURN;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_25 = __this->___U3CU3E4__this_2;
		NullCheck(L_25);
		L_25->___state_64 = 5;
		// StartCoroutine(EnemyTurn());
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_26 = __this->___U3CU3E4__this_2;
		BattleSystemLevelTwo_t5BDE674D90732DEB9C51720446D5E8486C5C8BC8* L_27 = __this->___U3CU3E4__this_2;
		NullCheck(L_27);
		RuntimeObject* L_28;
		L_28 = BattleSystemLevelTwo_EnemyTurn_mB746B21A7B72107D67447D6C7FA54F2302FA497C(L_27, NULL);
		NullCheck(L_26);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_29;
		L_29 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_26, L_28, NULL);
		// }
		return (bool)0;
	}
}
// System.Object BattleSystemLevelTwo/<PlayerVanish>d__73::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerVanishU3Ed__73_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mE6343CF60C672D642B740C262B12ED8CF8A0B68C (U3CPlayerVanishU3Ed__73_t8959D52FB28A9BDFDA6B2F65915041A20A8B48AD* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void BattleSystemLevelTwo/<PlayerVanish>d__73::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerVanishU3Ed__73_System_Collections_IEnumerator_Reset_m90BE94348FF06EA641A174C43E786053B3F84B93 (U3CPlayerVanishU3Ed__73_t8959D52FB28A9BDFDA6B2F65915041A20A8B48AD* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CPlayerVanishU3Ed__73_System_Collections_IEnumerator_Reset_m90BE94348FF06EA641A174C43E786053B3F84B93_RuntimeMethod_var)));
	}
}
// System.Object BattleSystemLevelTwo/<PlayerVanish>d__73::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerVanishU3Ed__73_System_Collections_IEnumerator_get_Current_mA0D1D4F664B35199F2CA977C8A9CC6319438411F (U3CPlayerVanishU3Ed__73_t8959D52FB28A9BDFDA6B2F65915041A20A8B48AD* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Buttons::PlayButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buttons_PlayButton_mB720C3C5D6E4CAAAB279B070AAFA581D035181BC (Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// SceneManager.LoadScene(2);
		il2cpp_codegen_runtime_class_init_inline(SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		SceneManager_LoadScene_mE00D17D79AD74B307F913BBF296A36115548DB6D(2, NULL);
		// }
		return;
	}
}
// System.Void Buttons::SettingsButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buttons_SettingsButton_m7202ADBF41C4D61765CCB4597D45B4A2C9A85622 (Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// SceneManager.LoadScene(1);
		il2cpp_codegen_runtime_class_init_inline(SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		SceneManager_LoadScene_mE00D17D79AD74B307F913BBF296A36115548DB6D(1, NULL);
		// }
		return;
	}
}
// System.Void Buttons::QuitButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buttons_QuitButton_m0409FF278D831A25DD3C336F3974DE5229978637 (Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473* __this, const RuntimeMethod* method) 
{
	{
		// Application.Quit();
		Application_Quit_m965C6D4CA85A24DD95B347D22837074F19C58134(NULL);
		// }
		return;
	}
}
// System.Void Buttons::BackButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buttons_BackButton_mC905FBA7F0011DB41F9F1BAE21BD7F082CCBA594 (Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// SceneManager.LoadScene(0);
		il2cpp_codegen_runtime_class_init_inline(SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		SceneManager_LoadScene_mE00D17D79AD74B307F913BBF296A36115548DB6D(0, NULL);
		// }
		return;
	}
}
// System.Void Buttons::RestartButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buttons_RestartButton_mDD400C01699F55A3E03D73DAD550BD8BD4CA8EF4 (Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Scene_tA1DC762B79745EB5140F054C884855B922318356 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		// SceneManager.LoadScene(SceneManager.GetActiveScene().name);
		il2cpp_codegen_runtime_class_init_inline(SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		Scene_tA1DC762B79745EB5140F054C884855B922318356 L_0;
		L_0 = SceneManager_GetActiveScene_m2DB2A1ACB84805968A4B6396BFDFB92C0AF32BCE(NULL);
		V_0 = L_0;
		String_t* L_1;
		L_1 = Scene_get_name_m3C818DFA663E159274DAD823B780C7616C5E2A8C((&V_0), NULL);
		SceneManager_LoadScene_m7237839058F581BFCA0A79BB96F6F931469E43CF(L_1, NULL);
		// }
		return;
	}
}
// System.Void Buttons::NextLevelButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buttons_NextLevelButton_m17872355640EFF387F19A11C21F5BFFDBF397D3B (Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Scene_tA1DC762B79745EB5140F054C884855B922318356 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		// SceneManager.LoadScene(SceneManager.GetActiveScene().buildIndex + 1);
		il2cpp_codegen_runtime_class_init_inline(SceneManager_tA0EF56A88ACA4A15731AF7FDC10A869FA4C698FA_il2cpp_TypeInfo_var);
		Scene_tA1DC762B79745EB5140F054C884855B922318356 L_0;
		L_0 = SceneManager_GetActiveScene_m2DB2A1ACB84805968A4B6396BFDFB92C0AF32BCE(NULL);
		V_0 = L_0;
		int32_t L_1;
		L_1 = Scene_get_buildIndex_m82B6E0C96C85C952B7A2D794DB73CDA99AA9A57E((&V_0), NULL);
		SceneManager_LoadScene_mE00D17D79AD74B307F913BBF296A36115548DB6D(((int32_t)il2cpp_codegen_add(L_1, 1)), NULL);
		// }
		return;
	}
}
// System.Void Buttons::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buttons__ctor_m3217EFBF53FE9D652EF123BDA4A06F98E196441D (Buttons_t1B1459E6D0D4AC3927CAC76C58780A554E0CD473* __this, const RuntimeMethod* method) 
{
	{
		MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Dialog::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dialog__ctor_mC38681E1CD023219DD6704B0C1A74B8F9778E821 (Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void DialogManager::Start()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogManager_Start_m8744EB84F3CA65D1A2C8D3F11506015B4324CC6A (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1__ctor_mDDCE4EE6A52F7D218F7DD54BDA1F1649606C70AE_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// sentences = new Queue<string>();
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_0 = (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31*)il2cpp_codegen_object_new(Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		Queue_1__ctor_mDDCE4EE6A52F7D218F7DD54BDA1F1649606C70AE(L_0, Queue_1__ctor_mDDCE4EE6A52F7D218F7DD54BDA1F1649606C70AE_RuntimeMethod_var);
		__this->___sentences_8 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___sentences_8), (void*)L_0);
		// }
		return;
	}
}
// System.Void DialogManager::StartDialogue(Dialog)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogManager_StartDialogue_m5873826E45C3A54E0B55FB971D4908BE2C7DC959 (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* ___dialog0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_Clear_m2940241A954390D7F98892868E94AB370C13EF25_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_Enqueue_mE91EF674187E035F117B16FDF3B5F0815BD67832_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralAF21751F694B4474071AE18EF40CB53B9C1F8464);
		s_Il2CppMethodInitialized = true;
	}
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* V_0 = NULL;
	int32_t V_1 = 0;
	String_t* V_2 = NULL;
	{
		// animator.SetBool("IsOpen", true);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_0 = __this->___animator_7;
		NullCheck(L_0);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_0, _stringLiteralAF21751F694B4474071AE18EF40CB53B9C1F8464, (bool)1, NULL);
		// nameText.text = dialog.name;
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_1 = __this->___nameText_4;
		Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* L_2 = ___dialog0;
		NullCheck(L_2);
		String_t* L_3 = L_2->___name_0;
		NullCheck(L_1);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_1, L_3);
		// sentences.Clear();
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_4 = __this->___sentences_8;
		NullCheck(L_4);
		Queue_1_Clear_m2940241A954390D7F98892868E94AB370C13EF25(L_4, Queue_1_Clear_m2940241A954390D7F98892868E94AB370C13EF25_RuntimeMethod_var);
		// foreach(string sentence in dialog.sentences)
		Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* L_5 = ___dialog0;
		NullCheck(L_5);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_6 = L_5->___sentences_1;
		V_0 = L_6;
		V_1 = 0;
		goto IL_0054;
	}

IL_003d:
	{
		// foreach(string sentence in dialog.sentences)
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_7 = V_0;
		int32_t L_8 = V_1;
		NullCheck(L_7);
		int32_t L_9 = L_8;
		String_t* L_10 = (L_7)->GetAt(static_cast<il2cpp_array_size_t>(L_9));
		V_2 = L_10;
		// sentences.Enqueue(sentence);
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_11 = __this->___sentences_8;
		String_t* L_12 = V_2;
		NullCheck(L_11);
		Queue_1_Enqueue_mE91EF674187E035F117B16FDF3B5F0815BD67832(L_11, L_12, Queue_1_Enqueue_mE91EF674187E035F117B16FDF3B5F0815BD67832_RuntimeMethod_var);
		int32_t L_13 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_13, 1));
	}

IL_0054:
	{
		// foreach(string sentence in dialog.sentences)
		int32_t L_14 = V_1;
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_15 = V_0;
		NullCheck(L_15);
		if ((((int32_t)L_14) < ((int32_t)((int32_t)(((RuntimeArray*)L_15)->max_length)))))
		{
			goto IL_003d;
		}
	}
	{
		// DisplayNextSentence();
		DialogManager_DisplayNextSentence_m70AE509AE36DF80305197257C3D750809BDCC599(__this, NULL);
		// }
		return;
	}
}
// System.Void DialogManager::DisplayNextSentence()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogManager_DisplayNextSentence_m70AE509AE36DF80305197257C3D750809BDCC599 (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_Dequeue_mD1CC66D4AA0E4AA615FBD01B897BCB42EE89E9DB_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_get_Count_m4764E86DDE9F43FD517EF8675D1240B9B4A41B5D_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	String_t* V_0 = NULL;
	bool V_1 = false;
	{
		// if (sentences.Count == 0)
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_0 = __this->___sentences_8;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = Queue_1_get_Count_m4764E86DDE9F43FD517EF8675D1240B9B4A41B5D_inline(L_0, Queue_1_get_Count_m4764E86DDE9F43FD517EF8675D1240B9B4A41B5D_RuntimeMethod_var);
		V_1 = (bool)((((int32_t)L_1) == ((int32_t)0))? 1 : 0);
		bool L_2 = V_1;
		if (!L_2)
		{
			goto IL_001d;
		}
	}
	{
		// EndDialogue();
		DialogManager_EndDialogue_m346A0CE2730BEB6240DF89415BF90F9C295C4F5C(__this, NULL);
		// return;
		goto IL_003e;
	}

IL_001d:
	{
		// string sentence=sentences.Dequeue();
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_3 = __this->___sentences_8;
		NullCheck(L_3);
		String_t* L_4;
		L_4 = Queue_1_Dequeue_mD1CC66D4AA0E4AA615FBD01B897BCB42EE89E9DB(L_3, Queue_1_Dequeue_mD1CC66D4AA0E4AA615FBD01B897BCB42EE89E9DB_RuntimeMethod_var);
		V_0 = L_4;
		// StopAllCoroutines();
		MonoBehaviour_StopAllCoroutines_m872033451D42013A99867D09337490017E9ED318(__this, NULL);
		// StartCoroutine(TypeSentence(sentence));
		String_t* L_5 = V_0;
		RuntimeObject* L_6;
		L_6 = DialogManager_TypeSentence_mF91F0B81FD1880573A0304513147732947B12CC6(__this, L_5, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_7;
		L_7 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_6, NULL);
	}

IL_003e:
	{
		// }
		return;
	}
}
// System.Collections.IEnumerator DialogManager::TypeSentence(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* DialogManager_TypeSentence_mF91F0B81FD1880573A0304513147732947B12CC6 (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, String_t* ___sentence0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* L_0 = (U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408*)il2cpp_codegen_object_new(U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CTypeSentenceU3Ed__8__ctor_m879DFDFA7C15268057B0F5065DB7B45D1C05366C(L_0, 0, NULL);
		U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_3 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_3), (void*)__this);
		U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* L_2 = L_1;
		String_t* L_3 = ___sentence0;
		NullCheck(L_2);
		L_2->___sentence_2 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&L_2->___sentence_2), (void*)L_3);
		return L_2;
	}
}
// System.Void DialogManager::EndDialogue()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogManager_EndDialogue_m346A0CE2730BEB6240DF89415BF90F9C295C4F5C (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, const RuntimeMethod* method) 
{
	{
		// continueButton.gameObject.SetActive(false);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_0 = __this->___continueButton_6;
		NullCheck(L_0);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_1;
		L_1 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_0, NULL);
		NullCheck(L_1);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_1, (bool)0, NULL);
		// }
		return;
	}
}
// System.Void DialogManager::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogManager__ctor_m0E030665E9FBD5696CB6B5EBD2BA1FA3F0676D8E (DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* __this, const RuntimeMethod* method) 
{
	{
		MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void DialogManager/<TypeSentence>d__8::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CTypeSentenceU3Ed__8__ctor_m879DFDFA7C15268057B0F5065DB7B45D1C05366C (U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void DialogManager/<TypeSentence>d__8::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CTypeSentenceU3Ed__8_System_IDisposable_Dispose_m97A7C4E2506B818EAE95BC458A315663C420F2DC (U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean DialogManager/<TypeSentence>d__8::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CTypeSentenceU3Ed__8_MoveNext_m9D329F02C9769FCF20DEAC95B1B95D62C8FBEE87 (U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralDA39A3EE5E6B4B0D3255BFEF95601890AFD80709);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		if (!L_1)
		{
			goto IL_0012;
		}
	}
	{
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)1)))
		{
			goto IL_0014;
		}
	}
	{
		goto IL_0019;
	}

IL_0012:
	{
		goto IL_001b;
	}

IL_0014:
	{
		goto IL_009f;
	}

IL_0019:
	{
		return (bool)0;
	}

IL_001b:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// dialogueText.text = "";
		DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* L_3 = __this->___U3CU3E4__this_3;
		NullCheck(L_3);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_4 = L_3->___dialogueText_5;
		NullCheck(L_4);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_4, _stringLiteralDA39A3EE5E6B4B0D3255BFEF95601890AFD80709);
		// foreach(char letter in sentence.ToCharArray())
		String_t* L_5 = __this->___sentence_2;
		NullCheck(L_5);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_6;
		L_6 = String_ToCharArray_m0699A92AA3E744229EF29CB9D943C47DF4FE5B46(L_5, NULL);
		__this->___U3CU3Es__1_4 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3Es__1_4), (void*)L_6);
		__this->___U3CU3Es__2_5 = 0;
		goto IL_00b5;
	}

IL_0054:
	{
		// foreach(char letter in sentence.ToCharArray())
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_7 = __this->___U3CU3Es__1_4;
		int32_t L_8 = __this->___U3CU3Es__2_5;
		NullCheck(L_7);
		int32_t L_9 = L_8;
		uint16_t L_10 = (uint16_t)(L_7)->GetAt(static_cast<il2cpp_array_size_t>(L_9));
		__this->___U3CletterU3E5__3_6 = L_10;
		// dialogueText.text += letter;
		DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* L_11 = __this->___U3CU3E4__this_3;
		NullCheck(L_11);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_12 = L_11->___dialogueText_5;
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_13 = L_12;
		NullCheck(L_13);
		String_t* L_14;
		L_14 = VirtualFuncInvoker0< String_t* >::Invoke(65 /* System.String TMPro.TMP_Text::get_text() */, L_13);
		Il2CppChar* L_15 = (&__this->___U3CletterU3E5__3_6);
		String_t* L_16;
		L_16 = Char_ToString_m2A308731F9577C06AF3C0901234E2EAC8327410C(L_15, NULL);
		String_t* L_17;
		L_17 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_14, L_16, NULL);
		NullCheck(L_13);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_13, L_17);
		// yield return null;
		__this->___U3CU3E2__current_1 = NULL;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)NULL);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_009f:
	{
		__this->___U3CU3E1__state_0 = (-1);
		int32_t L_18 = __this->___U3CU3Es__2_5;
		__this->___U3CU3Es__2_5 = ((int32_t)il2cpp_codegen_add(L_18, 1));
	}

IL_00b5:
	{
		// foreach(char letter in sentence.ToCharArray())
		int32_t L_19 = __this->___U3CU3Es__2_5;
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_20 = __this->___U3CU3Es__1_4;
		NullCheck(L_20);
		if ((((int32_t)L_19) < ((int32_t)((int32_t)(((RuntimeArray*)L_20)->max_length)))))
		{
			goto IL_0054;
		}
	}
	{
		__this->___U3CU3Es__1_4 = (CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*)NULL;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3Es__1_4), (void*)(CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*)NULL);
		// }
		return (bool)0;
	}
}
// System.Object DialogManager/<TypeSentence>d__8::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CTypeSentenceU3Ed__8_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mDC61AD07A7BF3DDE54691F7D8D4416ED4812A9F1 (U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void DialogManager/<TypeSentence>d__8::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CTypeSentenceU3Ed__8_System_Collections_IEnumerator_Reset_m8911D457B5AAC49443AE0D752B54545F6993A073 (U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CTypeSentenceU3Ed__8_System_Collections_IEnumerator_Reset_m8911D457B5AAC49443AE0D752B54545F6993A073_RuntimeMethod_var)));
	}
}
// System.Object DialogManager/<TypeSentence>d__8::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CTypeSentenceU3Ed__8_System_Collections_IEnumerator_get_Current_m80D93F7C2F3DE1D2A3D19E67E36CCEDCBBAE5D00 (U3CTypeSentenceU3Ed__8_tB62C81CE9C616C4F278C43F92E041ED4AE35D408* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void DialogTrigger::TriggerDialog()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogTrigger_TriggerDialog_m7AC16FF5C0F11E8AE0BF1DA63C6A3858DBCD7683 (DialogTrigger_t79B873E05B1A52CE61BB0935A3F6E9DDC7E377A6* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisDialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2_mAFB924D6C7C4715ECD45FE1973E6594647CEC4E5_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// FindObjectOfType<DialogManager>().StartDialogue(dialog);
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		DialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2* L_0;
		L_0 = Object_FindObjectOfType_TisDialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2_mAFB924D6C7C4715ECD45FE1973E6594647CEC4E5(Object_FindObjectOfType_TisDialogManager_t6D984B69C559D3E0A330C2C1A2F6B3E982DD78C2_mAFB924D6C7C4715ECD45FE1973E6594647CEC4E5_RuntimeMethod_var);
		Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* L_1 = __this->___dialog_4;
		NullCheck(L_0);
		DialogManager_StartDialogue_m5873826E45C3A54E0B55FB971D4908BE2C7DC959(L_0, L_1, NULL);
		// }
		return;
	}
}
// System.Void DialogTrigger::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DialogTrigger__ctor_mB7F95017FFEAE20664B1B613F988B84EC2A8F53D (DialogTrigger_t79B873E05B1A52CE61BB0935A3F6E9DDC7E377A6* __this, const RuntimeMethod* method) 
{
	{
		MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Sound::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Sound__ctor_m5DD7C9F71B98D5670BBDD05F6D6FCDF43DC9EA8F (Sound_t06FB644265ECCFDDC2E12D87F6111B3760FC17A0* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TrainingDialogManager::Start()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogManager_Start_m4817D7AD1F3AFC119AF587B3A790238DA5BA1422 (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1__ctor_mDDCE4EE6A52F7D218F7DD54BDA1F1649606C70AE_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// sentences = new Queue<string>();
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_0 = (Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31*)il2cpp_codegen_object_new(Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		Queue_1__ctor_mDDCE4EE6A52F7D218F7DD54BDA1F1649606C70AE(L_0, Queue_1__ctor_mDDCE4EE6A52F7D218F7DD54BDA1F1649606C70AE_RuntimeMethod_var);
		__this->___sentences_9 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___sentences_9), (void*)L_0);
		// }
		return;
	}
}
// System.Void TrainingDialogManager::StartDialogue(Dialog)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogManager_StartDialogue_m0A0CB6FE886FE77D164B210A5E65005FDDFEB2CA (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* ___dialog0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_Clear_m2940241A954390D7F98892868E94AB370C13EF25_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_Enqueue_mE91EF674187E035F117B16FDF3B5F0815BD67832_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralAF21751F694B4474071AE18EF40CB53B9C1F8464);
		s_Il2CppMethodInitialized = true;
	}
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* V_0 = NULL;
	int32_t V_1 = 0;
	String_t* V_2 = NULL;
	{
		// animator.SetBool("IsOpen", true);
		Animator_t8A52E42AE54F76681838FE9E632683EF3952E883* L_0 = __this->___animator_7;
		NullCheck(L_0);
		Animator_SetBool_m6F8D4FAF0770CD4EC1F54406249785DE7391E42B(L_0, _stringLiteralAF21751F694B4474071AE18EF40CB53B9C1F8464, (bool)1, NULL);
		// nameText.text = dialog.name;
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_1 = __this->___nameText_4;
		Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* L_2 = ___dialog0;
		NullCheck(L_2);
		String_t* L_3 = L_2->___name_0;
		NullCheck(L_1);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_1, L_3);
		// sentences.Clear();
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_4 = __this->___sentences_9;
		NullCheck(L_4);
		Queue_1_Clear_m2940241A954390D7F98892868E94AB370C13EF25(L_4, Queue_1_Clear_m2940241A954390D7F98892868E94AB370C13EF25_RuntimeMethod_var);
		// foreach(string sentence in dialog.sentences)
		Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* L_5 = ___dialog0;
		NullCheck(L_5);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_6 = L_5->___sentences_1;
		V_0 = L_6;
		V_1 = 0;
		goto IL_0054;
	}

IL_003d:
	{
		// foreach(string sentence in dialog.sentences)
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_7 = V_0;
		int32_t L_8 = V_1;
		NullCheck(L_7);
		int32_t L_9 = L_8;
		String_t* L_10 = (L_7)->GetAt(static_cast<il2cpp_array_size_t>(L_9));
		V_2 = L_10;
		// sentences.Enqueue(sentence);
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_11 = __this->___sentences_9;
		String_t* L_12 = V_2;
		NullCheck(L_11);
		Queue_1_Enqueue_mE91EF674187E035F117B16FDF3B5F0815BD67832(L_11, L_12, Queue_1_Enqueue_mE91EF674187E035F117B16FDF3B5F0815BD67832_RuntimeMethod_var);
		int32_t L_13 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_13, 1));
	}

IL_0054:
	{
		// foreach(string sentence in dialog.sentences)
		int32_t L_14 = V_1;
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_15 = V_0;
		NullCheck(L_15);
		if ((((int32_t)L_14) < ((int32_t)((int32_t)(((RuntimeArray*)L_15)->max_length)))))
		{
			goto IL_003d;
		}
	}
	{
		// DisplayNextSentence();
		TrainingDialogManager_DisplayNextSentence_mDB81E7E74DACD93451CC8D79211062D759FC9DA8(__this, NULL);
		// }
		return;
	}
}
// System.Void TrainingDialogManager::DisplayNextSentence()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogManager_DisplayNextSentence_mDB81E7E74DACD93451CC8D79211062D759FC9DA8 (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_Dequeue_mD1CC66D4AA0E4AA615FBD01B897BCB42EE89E9DB_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Queue_1_get_Count_m4764E86DDE9F43FD517EF8675D1240B9B4A41B5D_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	String_t* V_0 = NULL;
	bool V_1 = false;
	bool V_2 = false;
	int32_t G_B12_0 = 0;
	{
		// sentenceCount++;
		int32_t L_0 = __this->___sentenceCount_8;
		__this->___sentenceCount_8 = ((int32_t)il2cpp_codegen_add(L_0, 1));
		// if (sentences.Count == 0)
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_1 = __this->___sentences_9;
		NullCheck(L_1);
		int32_t L_2;
		L_2 = Queue_1_get_Count_m4764E86DDE9F43FD517EF8675D1240B9B4A41B5D_inline(L_1, Queue_1_get_Count_m4764E86DDE9F43FD517EF8675D1240B9B4A41B5D_RuntimeMethod_var);
		V_1 = (bool)((((int32_t)L_2) == ((int32_t)0))? 1 : 0);
		bool L_3 = V_1;
		if (!L_3)
		{
			goto IL_002e;
		}
	}
	{
		// EndDialogue();
		TrainingDialogManager_EndDialogue_m84E07F1391CCA9AF7952B896814D4FC45B789CD1(__this, NULL);
		// return;
		goto IL_00d6;
	}

IL_002e:
	{
		// if (sentenceCount == 3 ||
		//     sentenceCount == 4 ||
		//     sentenceCount == 7 ||
		//     sentenceCount == 8 ||
		//     sentenceCount == 9 ||
		//     sentenceCount == 11 ||
		//     sentenceCount == 13 ||
		//     sentenceCount == 14 ||
		//     sentenceCount == 15
		//     )
		int32_t L_4 = __this->___sentenceCount_8;
		if ((((int32_t)L_4) == ((int32_t)3)))
		{
			goto IL_0086;
		}
	}
	{
		int32_t L_5 = __this->___sentenceCount_8;
		if ((((int32_t)L_5) == ((int32_t)4)))
		{
			goto IL_0086;
		}
	}
	{
		int32_t L_6 = __this->___sentenceCount_8;
		if ((((int32_t)L_6) == ((int32_t)7)))
		{
			goto IL_0086;
		}
	}
	{
		int32_t L_7 = __this->___sentenceCount_8;
		if ((((int32_t)L_7) == ((int32_t)8)))
		{
			goto IL_0086;
		}
	}
	{
		int32_t L_8 = __this->___sentenceCount_8;
		if ((((int32_t)L_8) == ((int32_t)((int32_t)9))))
		{
			goto IL_0086;
		}
	}
	{
		int32_t L_9 = __this->___sentenceCount_8;
		if ((((int32_t)L_9) == ((int32_t)((int32_t)11))))
		{
			goto IL_0086;
		}
	}
	{
		int32_t L_10 = __this->___sentenceCount_8;
		if ((((int32_t)L_10) == ((int32_t)((int32_t)13))))
		{
			goto IL_0086;
		}
	}
	{
		int32_t L_11 = __this->___sentenceCount_8;
		if ((((int32_t)L_11) == ((int32_t)((int32_t)14))))
		{
			goto IL_0086;
		}
	}
	{
		int32_t L_12 = __this->___sentenceCount_8;
		G_B12_0 = ((((int32_t)L_12) == ((int32_t)((int32_t)15)))? 1 : 0);
		goto IL_0087;
	}

IL_0086:
	{
		G_B12_0 = 1;
	}

IL_0087:
	{
		V_2 = (bool)G_B12_0;
		bool L_13 = V_2;
		if (!L_13)
		{
			goto IL_00a1;
		}
	}
	{
		// continueButton.gameObject.SetActive(false);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_14 = __this->___continueButton_6;
		NullCheck(L_14);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_15;
		L_15 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_14, NULL);
		NullCheck(L_15);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_15, (bool)0, NULL);
		goto IL_00b5;
	}

IL_00a1:
	{
		// continueButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_16 = __this->___continueButton_6;
		NullCheck(L_16);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_17;
		L_17 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_16, NULL);
		NullCheck(L_17);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_17, (bool)1, NULL);
	}

IL_00b5:
	{
		// string sentence=sentences.Dequeue();
		Queue_1_t55768C6731D974992BF9775CEA33AAFE7F51CF31* L_18 = __this->___sentences_9;
		NullCheck(L_18);
		String_t* L_19;
		L_19 = Queue_1_Dequeue_mD1CC66D4AA0E4AA615FBD01B897BCB42EE89E9DB(L_18, Queue_1_Dequeue_mD1CC66D4AA0E4AA615FBD01B897BCB42EE89E9DB_RuntimeMethod_var);
		V_0 = L_19;
		// StopAllCoroutines();
		MonoBehaviour_StopAllCoroutines_m872033451D42013A99867D09337490017E9ED318(__this, NULL);
		// StartCoroutine(TypeSentence(sentence));
		String_t* L_20 = V_0;
		RuntimeObject* L_21;
		L_21 = TrainingDialogManager_TypeSentence_m9828EE7C3D413EE17D670284E1E30A8E4D7CEA8E(__this, L_20, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_22;
		L_22 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_21, NULL);
	}

IL_00d6:
	{
		// }
		return;
	}
}
// System.Collections.IEnumerator TrainingDialogManager::TypeSentence(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingDialogManager_TypeSentence_m9828EE7C3D413EE17D670284E1E30A8E4D7CEA8E (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, String_t* ___sentence0, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CTypeSentenceU3Ed__9_t1B2EAAF7F0D76122B69B68FEE747935D71E37B54_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CTypeSentenceU3Ed__9_t1B2EAAF7F0D76122B69B68FEE747935D71E37B54* L_0 = (U3CTypeSentenceU3Ed__9_t1B2EAAF7F0D76122B69B68FEE747935D71E37B54*)il2cpp_codegen_object_new(U3CTypeSentenceU3Ed__9_t1B2EAAF7F0D76122B69B68FEE747935D71E37B54_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CTypeSentenceU3Ed__9__ctor_m67C2576DFC6134F460569872606829ABE214EF99(L_0, 0, NULL);
		U3CTypeSentenceU3Ed__9_t1B2EAAF7F0D76122B69B68FEE747935D71E37B54* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_3 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_3), (void*)__this);
		U3CTypeSentenceU3Ed__9_t1B2EAAF7F0D76122B69B68FEE747935D71E37B54* L_2 = L_1;
		String_t* L_3 = ___sentence0;
		NullCheck(L_2);
		L_2->___sentence_2 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&L_2->___sentence_2), (void*)L_3);
		return L_2;
	}
}
// System.Void TrainingDialogManager::EndDialogue()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogManager_EndDialogue_m84E07F1391CCA9AF7952B896814D4FC45B789CD1 (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, const RuntimeMethod* method) 
{
	{
		// continueButton.gameObject.SetActive(false);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_0 = __this->___continueButton_6;
		NullCheck(L_0);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_1;
		L_1 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_0, NULL);
		NullCheck(L_1);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_1, (bool)0, NULL);
		// }
		return;
	}
}
// System.Void TrainingDialogManager::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogManager__ctor_m930F11EF70E97E45B3B7974381C3F4732482140F (TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* __this, const RuntimeMethod* method) 
{
	{
		MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TrainingDialogManager/<TypeSentence>d__9::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CTypeSentenceU3Ed__9__ctor_m67C2576DFC6134F460569872606829ABE214EF99 (U3CTypeSentenceU3Ed__9_t1B2EAAF7F0D76122B69B68FEE747935D71E37B54* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void TrainingDialogManager/<TypeSentence>d__9::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CTypeSentenceU3Ed__9_System_IDisposable_Dispose_m6243F9616D98836915EE8DDDB9FBBAFFF9BB7B19 (U3CTypeSentenceU3Ed__9_t1B2EAAF7F0D76122B69B68FEE747935D71E37B54* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean TrainingDialogManager/<TypeSentence>d__9::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CTypeSentenceU3Ed__9_MoveNext_mB5BFC5CD9B0391BBB24478DC2EA4938B2699852D (U3CTypeSentenceU3Ed__9_t1B2EAAF7F0D76122B69B68FEE747935D71E37B54* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralDA39A3EE5E6B4B0D3255BFEF95601890AFD80709);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		if (!L_1)
		{
			goto IL_0012;
		}
	}
	{
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)1)))
		{
			goto IL_0014;
		}
	}
	{
		goto IL_0019;
	}

IL_0012:
	{
		goto IL_001b;
	}

IL_0014:
	{
		goto IL_009f;
	}

IL_0019:
	{
		return (bool)0;
	}

IL_001b:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// dialogueText.text = "";
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_3 = __this->___U3CU3E4__this_3;
		NullCheck(L_3);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_4 = L_3->___dialogueText_5;
		NullCheck(L_4);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_4, _stringLiteralDA39A3EE5E6B4B0D3255BFEF95601890AFD80709);
		// foreach(char letter in sentence.ToCharArray())
		String_t* L_5 = __this->___sentence_2;
		NullCheck(L_5);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_6;
		L_6 = String_ToCharArray_m0699A92AA3E744229EF29CB9D943C47DF4FE5B46(L_5, NULL);
		__this->___U3CU3Es__1_4 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3Es__1_4), (void*)L_6);
		__this->___U3CU3Es__2_5 = 0;
		goto IL_00b5;
	}

IL_0054:
	{
		// foreach(char letter in sentence.ToCharArray())
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_7 = __this->___U3CU3Es__1_4;
		int32_t L_8 = __this->___U3CU3Es__2_5;
		NullCheck(L_7);
		int32_t L_9 = L_8;
		uint16_t L_10 = (uint16_t)(L_7)->GetAt(static_cast<il2cpp_array_size_t>(L_9));
		__this->___U3CletterU3E5__3_6 = L_10;
		// dialogueText.text += letter;
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_11 = __this->___U3CU3E4__this_3;
		NullCheck(L_11);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_12 = L_11->___dialogueText_5;
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_13 = L_12;
		NullCheck(L_13);
		String_t* L_14;
		L_14 = VirtualFuncInvoker0< String_t* >::Invoke(65 /* System.String TMPro.TMP_Text::get_text() */, L_13);
		Il2CppChar* L_15 = (&__this->___U3CletterU3E5__3_6);
		String_t* L_16;
		L_16 = Char_ToString_m2A308731F9577C06AF3C0901234E2EAC8327410C(L_15, NULL);
		String_t* L_17;
		L_17 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_14, L_16, NULL);
		NullCheck(L_13);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_13, L_17);
		// yield return null;
		__this->___U3CU3E2__current_1 = NULL;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)NULL);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_009f:
	{
		__this->___U3CU3E1__state_0 = (-1);
		int32_t L_18 = __this->___U3CU3Es__2_5;
		__this->___U3CU3Es__2_5 = ((int32_t)il2cpp_codegen_add(L_18, 1));
	}

IL_00b5:
	{
		// foreach(char letter in sentence.ToCharArray())
		int32_t L_19 = __this->___U3CU3Es__2_5;
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_20 = __this->___U3CU3Es__1_4;
		NullCheck(L_20);
		if ((((int32_t)L_19) < ((int32_t)((int32_t)(((RuntimeArray*)L_20)->max_length)))))
		{
			goto IL_0054;
		}
	}
	{
		__this->___U3CU3Es__1_4 = (CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*)NULL;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3Es__1_4), (void*)(CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*)NULL);
		// }
		return (bool)0;
	}
}
// System.Object TrainingDialogManager/<TypeSentence>d__9::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CTypeSentenceU3Ed__9_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_m2AB36CF32D574B0B1F3350FED3071162F776B896 (U3CTypeSentenceU3Ed__9_t1B2EAAF7F0D76122B69B68FEE747935D71E37B54* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void TrainingDialogManager/<TypeSentence>d__9::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CTypeSentenceU3Ed__9_System_Collections_IEnumerator_Reset_m5EF58D3052AF689DCB86CA2DC9C402CFBFB61C46 (U3CTypeSentenceU3Ed__9_t1B2EAAF7F0D76122B69B68FEE747935D71E37B54* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CTypeSentenceU3Ed__9_System_Collections_IEnumerator_Reset_m5EF58D3052AF689DCB86CA2DC9C402CFBFB61C46_RuntimeMethod_var)));
	}
}
// System.Object TrainingDialogManager/<TypeSentence>d__9::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CTypeSentenceU3Ed__9_System_Collections_IEnumerator_get_Current_m912D44246A051B12BBB5160A3DA96BC37F98A976 (U3CTypeSentenceU3Ed__9_t1B2EAAF7F0D76122B69B68FEE747935D71E37B54* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TrainingDialogTrigger::TriggerDialog()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogTrigger_TriggerDialog_m9895D1763CFCF5ED6151A6C171D05B419E03A45B (TrainingDialogTrigger_tF127C54FA18BF1EEAADBB6AD2AAAA364F6639F43* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m5BFBCD2CE8475655DECE701CD10E0F0D5249CEBE_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// FindObjectOfType<TrainingDialogManager>().StartDialogue(dialog);
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_0;
		L_0 = Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m5BFBCD2CE8475655DECE701CD10E0F0D5249CEBE(Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m5BFBCD2CE8475655DECE701CD10E0F0D5249CEBE_RuntimeMethod_var);
		Dialog_t1A3474C8E604C61E022BDF82747C68A6C1E11972* L_1 = __this->___dialog_4;
		NullCheck(L_0);
		TrainingDialogManager_StartDialogue_m0A0CB6FE886FE77D164B210A5E65005FDDFEB2CA(L_0, L_1, NULL);
		// }
		return;
	}
}
// System.Void TrainingDialogTrigger::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingDialogTrigger__ctor_mE43D00B243DB25CC9FB85C7A8A4F7C85C28069D4 (TrainingDialogTrigger_tF127C54FA18BF1EEAADBB6AD2AAAA364F6639F43* __this, const RuntimeMethod* method) 
{
	{
		MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TrainingSystem::Start()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_Start_m49CA9C327F03446DA2ECB3DA4895E8F39C9DB275 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	{
		// state = BattleState.START;
		__this->___state_44 = 0;
		// StartCoroutine(SetupBattle());
		RuntimeObject* L_0;
		L_0 = TrainingSystem_SetupBattle_m06A6E8912B57DCD1D6061F77639E8FC0746E0090(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_1;
		L_1 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_0, NULL);
		// }
		return;
	}
}
// System.Collections.IEnumerator TrainingSystem::SetupBattle()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_SetupBattle_m06A6E8912B57DCD1D6061F77639E8FC0746E0090 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CSetupBattleU3Ed__42_t5FAB2A18BFC505EBA0EECD4446400F1F55F596C3_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CSetupBattleU3Ed__42_t5FAB2A18BFC505EBA0EECD4446400F1F55F596C3* L_0 = (U3CSetupBattleU3Ed__42_t5FAB2A18BFC505EBA0EECD4446400F1F55F596C3*)il2cpp_codegen_object_new(U3CSetupBattleU3Ed__42_t5FAB2A18BFC505EBA0EECD4446400F1F55F596C3_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CSetupBattleU3Ed__42__ctor_m0F7A65556064A1804490F301C46859D008D1B250(L_0, 0, NULL);
		U3CSetupBattleU3Ed__42_t5FAB2A18BFC505EBA0EECD4446400F1F55F596C3* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Collections.IEnumerator TrainingSystem::EnemyTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_EnemyTurn_m6D02235869F13C3D209F3EADBF8E342580314BB6 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CEnemyTurnU3Ed__43_tF4E52E0D72D0F4DADBA58602BCBBA649BD686BB2_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CEnemyTurnU3Ed__43_tF4E52E0D72D0F4DADBA58602BCBBA649BD686BB2* L_0 = (U3CEnemyTurnU3Ed__43_tF4E52E0D72D0F4DADBA58602BCBBA649BD686BB2*)il2cpp_codegen_object_new(U3CEnemyTurnU3Ed__43_tF4E52E0D72D0F4DADBA58602BCBBA649BD686BB2_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CEnemyTurnU3Ed__43__ctor_m946862E221B8F0E07FB5B2258C1499E248754D1E(L_0, 0, NULL);
		U3CEnemyTurnU3Ed__43_tF4E52E0D72D0F4DADBA58602BCBBA649BD686BB2* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Void TrainingSystem::EndBattle()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_EndBattle_m6E9940A9626229184771D7C20C72ACF1C11B7855 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m5BFBCD2CE8475655DECE701CD10E0F0D5249CEBE_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral6E2326DF2C19926364CBA96A4CCC104010D5D408);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralFF2C0F141295326FB2DA04432363D518914D6CB0);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	{
		// if (state == BattleState.WON)
		int32_t L_0 = __this->___state_44;
		V_0 = (bool)((((int32_t)L_0) == ((int32_t)6))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_003c;
		}
	}
	{
		// FindObjectOfType<AudioManager>().Play("EnemyDeath");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_2;
		L_2 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_2);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_2, _stringLiteralFF2C0F141295326FB2DA04432363D518914D6CB0, NULL);
		// dialogueWindow.text = "?? ???????? ?????!";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_3 = __this->___dialogueWindow_35;
		NullCheck(L_3);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_3, _stringLiteral6E2326DF2C19926364CBA96A4CCC104010D5D408);
		// FindObjectOfType<TrainingDialogManager>().DisplayNextSentence();
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_4;
		L_4 = Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m5BFBCD2CE8475655DECE701CD10E0F0D5249CEBE(Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m5BFBCD2CE8475655DECE701CD10E0F0D5249CEBE_RuntimeMethod_var);
		NullCheck(L_4);
		TrainingDialogManager_DisplayNextSentence_mDB81E7E74DACD93451CC8D79211062D759FC9DA8(L_4, NULL);
	}

IL_003c:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::PlayerTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_PlayerTurn_m61D04CBAFAF1AD8FB483C9DF20223D794850E3B4 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m5BFBCD2CE8475655DECE701CD10E0F0D5249CEBE_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral5E83B554F6EFDD377C59AE0FFCB8F1ABA2687B20);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	bool V_6 = false;
	int32_t G_B6_0 = 0;
	int32_t G_B11_0 = 0;
	int32_t G_B16_0 = 0;
	int32_t G_B21_0 = 0;
	{
		// dialogueWindow.text = "?????? ?????:";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_0 = __this->___dialogueWindow_35;
		NullCheck(L_0);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_0, _stringLiteral5E83B554F6EFDD377C59AE0FFCB8F1ABA2687B20);
		// playersTurnsCount++;
		int32_t L_1 = __this->___playersTurnsCount_42;
		__this->___playersTurnsCount_42 = ((int32_t)il2cpp_codegen_add(L_1, 1));
		// if (playersTurnsCount == 2 ||
		//     playersTurnsCount == 3 ||
		//     playersTurnsCount == 4 ||
		//     playersTurnsCount == 5 ||
		//     playersTurnsCount == 6
		//     )
		int32_t L_2 = __this->___playersTurnsCount_42;
		if ((((int32_t)L_2) == ((int32_t)2)))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_3 = __this->___playersTurnsCount_42;
		if ((((int32_t)L_3) == ((int32_t)3)))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_4 = __this->___playersTurnsCount_42;
		if ((((int32_t)L_4) == ((int32_t)4)))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_5 = __this->___playersTurnsCount_42;
		if ((((int32_t)L_5) == ((int32_t)5)))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_6 = __this->___playersTurnsCount_42;
		G_B6_0 = ((((int32_t)L_6) == ((int32_t)6))? 1 : 0);
		goto IL_0050;
	}

IL_004f:
	{
		G_B6_0 = 1;
	}

IL_0050:
	{
		V_0 = (bool)G_B6_0;
		bool L_7 = V_0;
		if (!L_7)
		{
			goto IL_0061;
		}
	}
	{
		// FindObjectOfType<TrainingDialogManager>().DisplayNextSentence();
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_8;
		L_8 = Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m5BFBCD2CE8475655DECE701CD10E0F0D5249CEBE(Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m5BFBCD2CE8475655DECE701CD10E0F0D5249CEBE_RuntimeMethod_var);
		NullCheck(L_8);
		TrainingDialogManager_DisplayNextSentence_mDB81E7E74DACD93451CC8D79211062D759FC9DA8(L_8, NULL);
	}

IL_0061:
	{
		// if (playersTurnsCount==1 || playersTurnsCount == 2)
		int32_t L_9 = __this->___playersTurnsCount_42;
		if ((((int32_t)L_9) == ((int32_t)1)))
		{
			goto IL_0075;
		}
	}
	{
		int32_t L_10 = __this->___playersTurnsCount_42;
		G_B11_0 = ((((int32_t)L_10) == ((int32_t)2))? 1 : 0);
		goto IL_0076;
	}

IL_0075:
	{
		G_B11_0 = 1;
	}

IL_0076:
	{
		V_1 = (bool)G_B11_0;
		bool L_11 = V_1;
		if (!L_11)
		{
			goto IL_00a8;
		}
	}
	{
		// mageIconButton.enabled = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_12 = __this->___mageIconButton_14;
		NullCheck(L_12);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_12, (bool)1, NULL);
		// warriorIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_13 = __this->___warriorIconButton_15;
		NullCheck(L_13);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_13, (bool)0, NULL);
		// thiefIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_14 = __this->___thiefIconButton_16;
		NullCheck(L_14);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_14, (bool)0, NULL);
		goto IL_012e;
	}

IL_00a8:
	{
		// else if(playersTurnsCount == 3 || playersTurnsCount == 4)
		int32_t L_15 = __this->___playersTurnsCount_42;
		if ((((int32_t)L_15) == ((int32_t)3)))
		{
			goto IL_00bc;
		}
	}
	{
		int32_t L_16 = __this->___playersTurnsCount_42;
		G_B16_0 = ((((int32_t)L_16) == ((int32_t)4))? 1 : 0);
		goto IL_00bd;
	}

IL_00bc:
	{
		G_B16_0 = 1;
	}

IL_00bd:
	{
		V_2 = (bool)G_B16_0;
		bool L_17 = V_2;
		if (!L_17)
		{
			goto IL_00ec;
		}
	}
	{
		// mageIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_18 = __this->___mageIconButton_14;
		NullCheck(L_18);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_18, (bool)0, NULL);
		// warriorIconButton.enabled = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_19 = __this->___warriorIconButton_15;
		NullCheck(L_19);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_19, (bool)1, NULL);
		// thiefIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_20 = __this->___thiefIconButton_16;
		NullCheck(L_20);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_20, (bool)0, NULL);
		goto IL_012e;
	}

IL_00ec:
	{
		// else if(playersTurnsCount == 5 || playersTurnsCount == 6)
		int32_t L_21 = __this->___playersTurnsCount_42;
		if ((((int32_t)L_21) == ((int32_t)5)))
		{
			goto IL_0100;
		}
	}
	{
		int32_t L_22 = __this->___playersTurnsCount_42;
		G_B21_0 = ((((int32_t)L_22) == ((int32_t)6))? 1 : 0);
		goto IL_0101;
	}

IL_0100:
	{
		G_B21_0 = 1;
	}

IL_0101:
	{
		V_3 = (bool)G_B21_0;
		bool L_23 = V_3;
		if (!L_23)
		{
			goto IL_012e;
		}
	}
	{
		// mageIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_24 = __this->___mageIconButton_14;
		NullCheck(L_24);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_24, (bool)0, NULL);
		// warriorIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_25 = __this->___warriorIconButton_15;
		NullCheck(L_25);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_25, (bool)0, NULL);
		// thiefIconButton.enabled = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_26 = __this->___thiefIconButton_16;
		NullCheck(L_26);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_26, (bool)1, NULL);
	}

IL_012e:
	{
		// if (sorcerer.currentHP <= 0)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_27 = __this->___sorcerer_30;
		NullCheck(L_27);
		int32_t L_28 = L_27->___currentHP_8;
		V_4 = (bool)((((int32_t)((((int32_t)L_28) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_29 = V_4;
		if (!L_29)
		{
			goto IL_0154;
		}
	}
	{
		// sorcererIconButton.interactable = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_30 = __this->___sorcererIconButton_17;
		NullCheck(L_30);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_30, (bool)0, NULL);
	}

IL_0154:
	{
		// if (spiderOne.currentHP <= 0)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_31 = __this->___spiderOne_32;
		NullCheck(L_31);
		int32_t L_32 = L_31->___currentHP_8;
		V_5 = (bool)((((int32_t)((((int32_t)L_32) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_33 = V_5;
		if (!L_33)
		{
			goto IL_017a;
		}
	}
	{
		// spiderOneIconButton.interactable = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_34 = __this->___spiderOneIconButton_18;
		NullCheck(L_34);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_34, (bool)0, NULL);
	}

IL_017a:
	{
		// if (spiderTwo.currentHP <= 0)
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_35 = __this->___spiderTwo_34;
		NullCheck(L_35);
		int32_t L_36 = L_35->___currentHP_8;
		V_6 = (bool)((((int32_t)((((int32_t)L_36) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_37 = V_6;
		if (!L_37)
		{
			goto IL_01a0;
		}
	}
	{
		// spiderTwoIconButton.interactable = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_38 = __this->___spiderTwoIconButton_19;
		NullCheck(L_38);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_38, (bool)0, NULL);
	}

IL_01a0:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::MageTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_MageTurn_mEB2421148434E5426C298C48BC4663B16FDA4E88 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	{
		// dialogueWindow.text = "???????? ????????:";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_0 = __this->___dialogueWindow_35;
		NullCheck(L_0);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_0, _stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		// if (playersTurnsCount == 1)
		int32_t L_1 = __this->___playersTurnsCount_42;
		V_0 = (bool)((((int32_t)L_1) == ((int32_t)1))? 1 : 0);
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_005f;
		}
	}
	{
		// attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_3 = __this->___attackButton_10;
		NullCheck(L_3);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4;
		L_4 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_3, NULL);
		NullCheck(L_4);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_4, (bool)1, NULL);
		// healButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_5 = __this->___healButton_11;
		NullCheck(L_5);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_6;
		L_6 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_5, NULL);
		NullCheck(L_6);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_6, (bool)1, NULL);
		// healButton.interactable = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_7 = __this->___healButton_11;
		NullCheck(L_7);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_7, (bool)0, NULL);
		// spiderOneIconButton.enabled = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_8 = __this->___spiderOneIconButton_18;
		NullCheck(L_8);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_8, (bool)1, NULL);
	}

IL_005f:
	{
		// if (playersTurnsCount == 2)
		int32_t L_9 = __this->___playersTurnsCount_42;
		V_1 = (bool)((((int32_t)L_9) == ((int32_t)2))? 1 : 0);
		bool L_10 = V_1;
		if (!L_10)
		{
			goto IL_00ac;
		}
	}
	{
		// attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_11 = __this->___attackButton_10;
		NullCheck(L_11);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_12;
		L_12 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_11, NULL);
		NullCheck(L_12);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_12, (bool)1, NULL);
		// healButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_13 = __this->___healButton_11;
		NullCheck(L_13);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_14;
		L_14 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_13, NULL);
		NullCheck(L_14);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_14, (bool)1, NULL);
		// healButton.interactable = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_15 = __this->___healButton_11;
		NullCheck(L_15);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_15, (bool)1, NULL);
		// attackButton.interactable = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_16 = __this->___attackButton_10;
		NullCheck(L_16);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_16, (bool)0, NULL);
	}

IL_00ac:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::WarriorTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_WarriorTurn_mD4DE29358B294F7D6E23872556E8CCB26B0DF1E0 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	{
		// dialogueWindow.text = "???????? ????????:";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_0 = __this->___dialogueWindow_35;
		NullCheck(L_0);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_0, _stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		// if (playersTurnsCount == 3)
		int32_t L_1 = __this->___playersTurnsCount_42;
		V_0 = (bool)((((int32_t)L_1) == ((int32_t)3))? 1 : 0);
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_0045;
		}
	}
	{
		// attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_3 = __this->___attackButton_10;
		NullCheck(L_3);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4;
		L_4 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_3, NULL);
		NullCheck(L_4);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_4, (bool)1, NULL);
		// blockButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_5 = __this->___blockButton_12;
		NullCheck(L_5);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_6;
		L_6 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_5, NULL);
		NullCheck(L_6);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_6, (bool)1, NULL);
	}

IL_0045:
	{
		// if (playersTurnsCount == 4)
		int32_t L_7 = __this->___playersTurnsCount_42;
		V_1 = (bool)((((int32_t)L_7) == ((int32_t)4))? 1 : 0);
		bool L_8 = V_1;
		if (!L_8)
		{
			goto IL_009f;
		}
	}
	{
		// attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_9 = __this->___attackButton_10;
		NullCheck(L_9);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_10;
		L_10 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_9, NULL);
		NullCheck(L_10);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_10, (bool)1, NULL);
		// blockButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_11 = __this->___blockButton_12;
		NullCheck(L_11);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_12;
		L_12 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_11, NULL);
		NullCheck(L_12);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_12, (bool)1, NULL);
		// sorcererIconButton.enabled = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_13 = __this->___sorcererIconButton_17;
		NullCheck(L_13);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_13, (bool)1, NULL);
		// blockButton.interactable = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_14 = __this->___blockButton_12;
		NullCheck(L_14);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_14, (bool)0, NULL);
		// attackButton.interactable = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_15 = __this->___attackButton_10;
		NullCheck(L_15);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_15, (bool)1, NULL);
	}

IL_009f:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::ThiefTurn()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_ThiefTurn_m29E80D6A37E0FEE42B3B2E530F5BD5A9F3A6BEDC (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	{
		// dialogueWindow.text = "???????? ????????:";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_0 = __this->___dialogueWindow_35;
		NullCheck(L_0);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_0, _stringLiteralE81ECCAC51B7613735E3C8352C9F9BAF08476E13);
		// if (playersTurnsCount == 5)
		int32_t L_1 = __this->___playersTurnsCount_42;
		V_0 = (bool)((((int32_t)L_1) == ((int32_t)5))? 1 : 0);
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_0045;
		}
	}
	{
		// attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_3 = __this->___attackButton_10;
		NullCheck(L_3);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4;
		L_4 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_3, NULL);
		NullCheck(L_4);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_4, (bool)1, NULL);
		// vanishButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_5 = __this->___vanishButton_13;
		NullCheck(L_5);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_6;
		L_6 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_5, NULL);
		NullCheck(L_6);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_6, (bool)1, NULL);
	}

IL_0045:
	{
		// if (playersTurnsCount == 6)
		int32_t L_7 = __this->___playersTurnsCount_42;
		V_1 = (bool)((((int32_t)L_7) == ((int32_t)6))? 1 : 0);
		bool L_8 = V_1;
		if (!L_8)
		{
			goto IL_009f;
		}
	}
	{
		// attackButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_9 = __this->___attackButton_10;
		NullCheck(L_9);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_10;
		L_10 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_9, NULL);
		NullCheck(L_10);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_10, (bool)1, NULL);
		// vanishButton.gameObject.SetActive(true);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_11 = __this->___vanishButton_13;
		NullCheck(L_11);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_12;
		L_12 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_11, NULL);
		NullCheck(L_12);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_12, (bool)1, NULL);
		// spiderTwoIconButton.enabled = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_13 = __this->___spiderTwoIconButton_19;
		NullCheck(L_13);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_13, (bool)1, NULL);
		// vanishButton.interactable = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_14 = __this->___vanishButton_13;
		NullCheck(L_14);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_14, (bool)0, NULL);
		// attackButton.interactable = true;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_15 = __this->___attackButton_10;
		NullCheck(L_15);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_15, (bool)1, NULL);
	}

IL_009f:
	{
		// }
		return;
	}
}
// System.Collections.IEnumerator TrainingSystem::PlayerAttack()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_PlayerAttack_mF75B9D84D605145E2AAB65125FE1841E63EF2FD7 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPlayerAttackU3Ed__49_t5C50CAD3D3CC9AADC3EA7803951F6C9F6ADA9C06_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CPlayerAttackU3Ed__49_t5C50CAD3D3CC9AADC3EA7803951F6C9F6ADA9C06* L_0 = (U3CPlayerAttackU3Ed__49_t5C50CAD3D3CC9AADC3EA7803951F6C9F6ADA9C06*)il2cpp_codegen_object_new(U3CPlayerAttackU3Ed__49_t5C50CAD3D3CC9AADC3EA7803951F6C9F6ADA9C06_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CPlayerAttackU3Ed__49__ctor_m1661B1F6B385C814FBAAF14653DDF58996DEE25C(L_0, 0, NULL);
		U3CPlayerAttackU3Ed__49_t5C50CAD3D3CC9AADC3EA7803951F6C9F6ADA9C06* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Collections.IEnumerator TrainingSystem::PlayerHeal()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_PlayerHeal_mD740399BBCD2C25DA7482BF298B50B1EB6340784 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPlayerHealU3Ed__50_tD1D83CD724AAE5A160D61E1CF427F9CBFD511816_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CPlayerHealU3Ed__50_tD1D83CD724AAE5A160D61E1CF427F9CBFD511816* L_0 = (U3CPlayerHealU3Ed__50_tD1D83CD724AAE5A160D61E1CF427F9CBFD511816*)il2cpp_codegen_object_new(U3CPlayerHealU3Ed__50_tD1D83CD724AAE5A160D61E1CF427F9CBFD511816_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CPlayerHealU3Ed__50__ctor_mCC98551C3E591FC65842FAA971FC39A02C1A1B50(L_0, 0, NULL);
		U3CPlayerHealU3Ed__50_tD1D83CD724AAE5A160D61E1CF427F9CBFD511816* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Collections.IEnumerator TrainingSystem::PlayerBlock()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_PlayerBlock_mFCF8088B558544F35B0A265C180CEB437BBF6753 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPlayerBlockU3Ed__51_t1CC54632824D21CB608320C278FB99486E271E7E_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CPlayerBlockU3Ed__51_t1CC54632824D21CB608320C278FB99486E271E7E* L_0 = (U3CPlayerBlockU3Ed__51_t1CC54632824D21CB608320C278FB99486E271E7E*)il2cpp_codegen_object_new(U3CPlayerBlockU3Ed__51_t1CC54632824D21CB608320C278FB99486E271E7E_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CPlayerBlockU3Ed__51__ctor_m5DD66C58DE944B33A753E8440545A241A256AE2D(L_0, 0, NULL);
		U3CPlayerBlockU3Ed__51_t1CC54632824D21CB608320C278FB99486E271E7E* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Collections.IEnumerator TrainingSystem::PlayerVanish()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TrainingSystem_PlayerVanish_m46B5D63DC0445320CD703E9873845D62331FCDD5 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPlayerVanishU3Ed__52_t87A27D2016FAD703FB24E9D3A3A84798FE4285E3_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		U3CPlayerVanishU3Ed__52_t87A27D2016FAD703FB24E9D3A3A84798FE4285E3* L_0 = (U3CPlayerVanishU3Ed__52_t87A27D2016FAD703FB24E9D3A3A84798FE4285E3*)il2cpp_codegen_object_new(U3CPlayerVanishU3Ed__52_t87A27D2016FAD703FB24E9D3A3A84798FE4285E3_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		U3CPlayerVanishU3Ed__52__ctor_mE4B2BB4FCDF11A030AB2776FCA4B02793AA61E4E(L_0, 0, NULL);
		U3CPlayerVanishU3Ed__52_t87A27D2016FAD703FB24E9D3A3A84798FE4285E3* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this_2 = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this_2), (void*)__this);
		return L_1;
	}
}
// System.Void TrainingSystem::OnMageIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnMageIconButton_mC96AED981D5615C73433302D17969E5E2A25A862 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m5BFBCD2CE8475655DECE701CD10E0F0D5249CEBE_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// mageBorder.gameObject.SetActive(true);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_0 = __this->___mageBorder_26;
		NullCheck(L_0);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_1;
		L_1 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_0, NULL);
		NullCheck(L_1);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_1, (bool)1, NULL);
		// mageIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_2 = __this->___mageIconButton_14;
		NullCheck(L_2);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_2, (bool)0, NULL);
		// state = BattleState.MAGETURN;
		__this->___state_44 = 2;
		// FindObjectOfType<TrainingDialogManager>().DisplayNextSentence();
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		TrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC* L_3;
		L_3 = Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m5BFBCD2CE8475655DECE701CD10E0F0D5249CEBE(Object_FindObjectOfType_TisTrainingDialogManager_t0591D52625B3BC918A19BDDD4406C8A989711ADC_m5BFBCD2CE8475655DECE701CD10E0F0D5249CEBE_RuntimeMethod_var);
		NullCheck(L_3);
		TrainingDialogManager_DisplayNextSentence_mDB81E7E74DACD93451CC8D79211062D759FC9DA8(L_3, NULL);
		// MageTurn();
		TrainingSystem_MageTurn_mEB2421148434E5426C298C48BC4663B16FDA4E88(__this, NULL);
		// }
		return;
	}
}
// System.Void TrainingSystem::OnWarriorIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnWarriorIconButton_mECC6E3E6D8511D2C8C0F54BA085777798D5815CF (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	{
		// warriorBorder.gameObject.SetActive(true);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_0 = __this->___warriorBorder_27;
		NullCheck(L_0);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_1;
		L_1 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_0, NULL);
		NullCheck(L_1);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_1, (bool)1, NULL);
		// warriorIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_2 = __this->___warriorIconButton_15;
		NullCheck(L_2);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_2, (bool)0, NULL);
		// state = BattleState.WARRIORTURN;
		__this->___state_44 = 3;
		// WarriorTurn();
		TrainingSystem_WarriorTurn_mD4DE29358B294F7D6E23872556E8CCB26B0DF1E0(__this, NULL);
		// }
		return;
	}
}
// System.Void TrainingSystem::OnThiefIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnThiefIconButton_mD390D9E8D1A8E0F9B4BBE3B880CF642B12DCC99F (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	{
		// thiefBorder.gameObject.SetActive(true);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_0 = __this->___thiefBorder_28;
		NullCheck(L_0);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_1;
		L_1 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_0, NULL);
		NullCheck(L_1);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_1, (bool)1, NULL);
		// thiefIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_2 = __this->___thiefIconButton_16;
		NullCheck(L_2);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_2, (bool)0, NULL);
		// state = BattleState.THIEFTURN;
		__this->___state_44 = 4;
		// ThiefTurn();
		TrainingSystem_ThiefTurn_m29E80D6A37E0FEE42B3B2E530F5BD5A9F3A6BEDC(__this, NULL);
		// }
		return;
	}
}
// System.Void TrainingSystem::OnSorcererIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnSorcererIconButton_mAE0F1BDCCF7599F05CC8CA2080B3667F993B4027 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	{
		// sorcererIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_0 = __this->___sorcererIconButton_17;
		NullCheck(L_0);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_0, (bool)0, NULL);
		// StartCoroutine(PlayerAttack());
		RuntimeObject* L_1;
		L_1 = TrainingSystem_PlayerAttack_mF75B9D84D605145E2AAB65125FE1841E63EF2FD7(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_2;
		L_2 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_1, NULL);
		// }
		return;
	}
}
// System.Void TrainingSystem::OnSpiderOneIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnSpiderOneIconButton_mB66159A44473702664B00F06B501BA0F780A57C7 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	{
		// spiderOneIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_0 = __this->___spiderOneIconButton_18;
		NullCheck(L_0);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_0, (bool)0, NULL);
		// StartCoroutine(PlayerAttack());
		RuntimeObject* L_1;
		L_1 = TrainingSystem_PlayerAttack_mF75B9D84D605145E2AAB65125FE1841E63EF2FD7(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_2;
		L_2 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_1, NULL);
		// }
		return;
	}
}
// System.Void TrainingSystem::OnSpiderTwoIconButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnSpiderTwoIconButton_m198C2586167BAED3A92CE85EA413779428AD6100 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	{
		// spiderTwoIconButton.enabled = false;
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_0 = __this->___spiderTwoIconButton_19;
		NullCheck(L_0);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_0, (bool)0, NULL);
		// StartCoroutine(PlayerAttack());
		RuntimeObject* L_1;
		L_1 = TrainingSystem_PlayerAttack_mF75B9D84D605145E2AAB65125FE1841E63EF2FD7(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_2;
		L_2 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_1, NULL);
		// }
		return;
	}
}
// System.Void TrainingSystem::OnAttackButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnAttackButton_m2B41237714F2664E628FDFC7ABB2ECFD9B727BC1 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE5385049B4B314E13CB10272704DD2FA091FE90C);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	int32_t G_B4_0 = 0;
	{
		// if (state != BattleState.MAGETURN && state != BattleState.WARRIORTURN && state != BattleState.THIEFTURN)
		int32_t L_0 = __this->___state_44;
		if ((((int32_t)L_0) == ((int32_t)2)))
		{
			goto IL_0021;
		}
	}
	{
		int32_t L_1 = __this->___state_44;
		if ((((int32_t)L_1) == ((int32_t)3)))
		{
			goto IL_0021;
		}
	}
	{
		int32_t L_2 = __this->___state_44;
		G_B4_0 = ((((int32_t)((((int32_t)L_2) == ((int32_t)4))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0022;
	}

IL_0021:
	{
		G_B4_0 = 0;
	}

IL_0022:
	{
		V_0 = (bool)G_B4_0;
		bool L_3 = V_0;
		if (!L_3)
		{
			goto IL_0028;
		}
	}
	{
		// return;
		goto IL_0039;
	}

IL_0028:
	{
		// dialogueWindow.text = "???????? ????? ??? ?????";
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_4 = __this->___dialogueWindow_35;
		NullCheck(L_4);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_4, _stringLiteralE5385049B4B314E13CB10272704DD2FA091FE90C);
	}

IL_0039:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::OnHealButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnHealButton_m185D085D9B42057E1747CB50587F45296C1F951E (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		// if (state != BattleState.MAGETURN)
		int32_t L_0 = __this->___state_44;
		V_0 = (bool)((((int32_t)((((int32_t)L_0) == ((int32_t)2))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		// return;
		goto IL_0020;
	}

IL_0013:
	{
		// StartCoroutine(PlayerHeal());
		RuntimeObject* L_2;
		L_2 = TrainingSystem_PlayerHeal_mD740399BBCD2C25DA7482BF298B50B1EB6340784(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_3;
		L_3 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_2, NULL);
	}

IL_0020:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::OnBlockButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnBlockButton_m0D45DAFA985A346FA39B1BF1BEA04E5A3AD624E7 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		// if (state != BattleState.WARRIORTURN)
		int32_t L_0 = __this->___state_44;
		V_0 = (bool)((((int32_t)((((int32_t)L_0) == ((int32_t)3))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		// return;
		goto IL_0020;
	}

IL_0013:
	{
		// StartCoroutine(PlayerBlock());
		RuntimeObject* L_2;
		L_2 = TrainingSystem_PlayerBlock_mFCF8088B558544F35B0A265C180CEB437BBF6753(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_3;
		L_3 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_2, NULL);
	}

IL_0020:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::OnVanishButton()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem_OnVanishButton_m44E267D46212FAC028499CE767730EBC1091577D (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		// if (state != BattleState.THIEFTURN)
		int32_t L_0 = __this->___state_44;
		V_0 = (bool)((((int32_t)((((int32_t)L_0) == ((int32_t)4))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		// return;
		goto IL_0020;
	}

IL_0013:
	{
		// StartCoroutine(PlayerVanish());
		RuntimeObject* L_2;
		L_2 = TrainingSystem_PlayerVanish_m46B5D63DC0445320CD703E9873845D62331FCDD5(__this, NULL);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_3;
		L_3 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(__this, L_2, NULL);
	}

IL_0020:
	{
		// }
		return;
	}
}
// System.Void TrainingSystem::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TrainingSystem__ctor_mE0769FD5001C15C403FE2479FBEC3BBA18EBF024 (TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* __this, const RuntimeMethod* method) 
{
	{
		MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TrainingSystem/<SetupBattle>d__42::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CSetupBattleU3Ed__42__ctor_m0F7A65556064A1804490F301C46859D008D1B250 (U3CSetupBattleU3Ed__42_t5FAB2A18BFC505EBA0EECD4446400F1F55F596C3* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void TrainingSystem/<SetupBattle>d__42::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CSetupBattleU3Ed__42_System_IDisposable_Dispose_m18AD9F1191B9AA316A6EA06F528458CE47B43055 (U3CSetupBattleU3Ed__42_t5FAB2A18BFC505EBA0EECD4446400F1F55F596C3* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean TrainingSystem/<SetupBattle>d__42::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CSetupBattleU3Ed__42_MoveNext_m593F4904D6D0418CA3589E5E4E3CE655C161505B (U3CSetupBattleU3Ed__42_t5FAB2A18BFC505EBA0EECD4446400F1F55F596C3* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m002192C406088F7BA156339AAA9B1BB5D69BE934_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE4A86CBD80181FFC35E9E2E4EB447A853A9F14F9);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		if (!L_1)
		{
			goto IL_0012;
		}
	}
	{
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)1)))
		{
			goto IL_0014;
		}
	}
	{
		goto IL_0019;
	}

IL_0012:
	{
		goto IL_001b;
	}

IL_0014:
	{
		goto IL_02b0;
	}

IL_0019:
	{
		return (bool)0;
	}

IL_001b:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// GameObject mageGO = Instantiate(magePrefab, mageBattleStation);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_3 = __this->___U3CU3E4__this_2;
		NullCheck(L_3);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4 = L_3->___magePrefab_4;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_5 = __this->___U3CU3E4__this_2;
		NullCheck(L_5);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_6 = L_5->___mageBattleStation_20;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_7;
		L_7 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m002192C406088F7BA156339AAA9B1BB5D69BE934(L_4, L_6, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m002192C406088F7BA156339AAA9B1BB5D69BE934_RuntimeMethod_var);
		__this->___U3CmageGOU3E5__1_3 = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CmageGOU3E5__1_3), (void*)L_7);
		// mage = mageGO.GetComponent<Unit>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_8 = __this->___U3CU3E4__this_2;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_9 = __this->___U3CmageGOU3E5__1_3;
		NullCheck(L_9);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_10;
		L_10 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_9, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_8);
		L_8->___mage_29 = L_10;
		Il2CppCodeGenWriteBarrier((void**)(&L_8->___mage_29), (void*)L_10);
		// GameObject sorcererGO = Instantiate(sorcererPrefab, sorcererBattleStation);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_11 = __this->___U3CU3E4__this_2;
		NullCheck(L_11);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_12 = L_11->___sorcererPrefab_5;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_13 = __this->___U3CU3E4__this_2;
		NullCheck(L_13);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_14 = L_13->___sorcererBattleStation_21;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_15;
		L_15 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m002192C406088F7BA156339AAA9B1BB5D69BE934(L_12, L_14, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m002192C406088F7BA156339AAA9B1BB5D69BE934_RuntimeMethod_var);
		__this->___U3CsorcererGOU3E5__2_4 = L_15;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CsorcererGOU3E5__2_4), (void*)L_15);
		// sorcerer = sorcererGO.GetComponent<Unit>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_16 = __this->___U3CU3E4__this_2;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_17 = __this->___U3CsorcererGOU3E5__2_4;
		NullCheck(L_17);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_18;
		L_18 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_17, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_16);
		L_16->___sorcerer_30 = L_18;
		Il2CppCodeGenWriteBarrier((void**)(&L_16->___sorcerer_30), (void*)L_18);
		// GameObject warriorGO = Instantiate(warriorPrefab, warriorBattleStation);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_19 = __this->___U3CU3E4__this_2;
		NullCheck(L_19);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_20 = L_19->___warriorPrefab_6;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_21 = __this->___U3CU3E4__this_2;
		NullCheck(L_21);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_22 = L_21->___warriorBattleStation_22;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_23;
		L_23 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m002192C406088F7BA156339AAA9B1BB5D69BE934(L_20, L_22, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m002192C406088F7BA156339AAA9B1BB5D69BE934_RuntimeMethod_var);
		__this->___U3CwarriorGOU3E5__3_5 = L_23;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CwarriorGOU3E5__3_5), (void*)L_23);
		// warrior = warriorGO.GetComponent<Unit>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_24 = __this->___U3CU3E4__this_2;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_25 = __this->___U3CwarriorGOU3E5__3_5;
		NullCheck(L_25);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_26;
		L_26 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_25, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_24);
		L_24->___warrior_31 = L_26;
		Il2CppCodeGenWriteBarrier((void**)(&L_24->___warrior_31), (void*)L_26);
		// GameObject spiderOneGO = Instantiate(spiderOnePrefab, spiderOneBattleStation);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_27 = __this->___U3CU3E4__this_2;
		NullCheck(L_27);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_28 = L_27->___spiderOnePrefab_8;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_29 = __this->___U3CU3E4__this_2;
		NullCheck(L_29);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_30 = L_29->___spiderOneBattleStation_24;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_31;
		L_31 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m002192C406088F7BA156339AAA9B1BB5D69BE934(L_28, L_30, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m002192C406088F7BA156339AAA9B1BB5D69BE934_RuntimeMethod_var);
		__this->___U3CspiderOneGOU3E5__4_6 = L_31;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CspiderOneGOU3E5__4_6), (void*)L_31);
		// spiderOne = spiderOneGO.GetComponent<Unit>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_32 = __this->___U3CU3E4__this_2;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_33 = __this->___U3CspiderOneGOU3E5__4_6;
		NullCheck(L_33);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_34;
		L_34 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_33, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_32);
		L_32->___spiderOne_32 = L_34;
		Il2CppCodeGenWriteBarrier((void**)(&L_32->___spiderOne_32), (void*)L_34);
		// GameObject thiefGO = Instantiate(thiefPrefab, thiefBattleStation);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_35 = __this->___U3CU3E4__this_2;
		NullCheck(L_35);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_36 = L_35->___thiefPrefab_7;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_37 = __this->___U3CU3E4__this_2;
		NullCheck(L_37);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_38 = L_37->___thiefBattleStation_23;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_39;
		L_39 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m002192C406088F7BA156339AAA9B1BB5D69BE934(L_36, L_38, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m002192C406088F7BA156339AAA9B1BB5D69BE934_RuntimeMethod_var);
		__this->___U3CthiefGOU3E5__5_7 = L_39;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CthiefGOU3E5__5_7), (void*)L_39);
		// thief = thiefGO.GetComponent<Unit>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_40 = __this->___U3CU3E4__this_2;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_41 = __this->___U3CthiefGOU3E5__5_7;
		NullCheck(L_41);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_42;
		L_42 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_41, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_40);
		L_40->___thief_33 = L_42;
		Il2CppCodeGenWriteBarrier((void**)(&L_40->___thief_33), (void*)L_42);
		// GameObject spiderTwoGO = Instantiate(spiderTwoPrefab, spiderTwoBattleStation);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_43 = __this->___U3CU3E4__this_2;
		NullCheck(L_43);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_44 = L_43->___spiderTwoPrefab_9;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_45 = __this->___U3CU3E4__this_2;
		NullCheck(L_45);
		Transform_tB27202C6F4E36D225EE28A13E4D662BF99785DB1* L_46 = L_45->___spiderTwoBattleStation_25;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_47;
		L_47 = Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m002192C406088F7BA156339AAA9B1BB5D69BE934(L_44, L_46, Object_Instantiate_TisGameObject_t76FEDD663AB33C991A9C9A23129337651094216F_m002192C406088F7BA156339AAA9B1BB5D69BE934_RuntimeMethod_var);
		__this->___U3CspiderTwoGOU3E5__6_8 = L_47;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CspiderTwoGOU3E5__6_8), (void*)L_47);
		// spiderTwo = spiderTwoGO.GetComponent<Unit>();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_48 = __this->___U3CU3E4__this_2;
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_49 = __this->___U3CspiderTwoGOU3E5__6_8;
		NullCheck(L_49);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_50;
		L_50 = GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09(L_49, GameObject_GetComponent_TisUnit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867_m591861E25547FC556BBAB6E97DF3D27DF07D6E09_RuntimeMethod_var);
		NullCheck(L_48);
		L_48->___spiderTwo_34 = L_50;
		Il2CppCodeGenWriteBarrier((void**)(&L_48->___spiderTwo_34), (void*)L_50);
		// dialogueWindow.text = "??????, ???????!";
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_51 = __this->___U3CU3E4__this_2;
		NullCheck(L_51);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_52 = L_51->___dialogueWindow_35;
		NullCheck(L_52);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_52, _stringLiteralE4A86CBD80181FFC35E9E2E4EB447A853A9F14F9);
		// mageIconButton.enabled = false;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_53 = __this->___U3CU3E4__this_2;
		NullCheck(L_53);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_54 = L_53->___mageIconButton_14;
		NullCheck(L_54);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_54, (bool)0, NULL);
		// thiefIconButton.enabled = false;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_55 = __this->___U3CU3E4__this_2;
		NullCheck(L_55);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_56 = L_55->___thiefIconButton_16;
		NullCheck(L_56);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_56, (bool)0, NULL);
		// warriorIconButton.enabled = false;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_57 = __this->___U3CU3E4__this_2;
		NullCheck(L_57);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_58 = L_57->___warriorIconButton_15;
		NullCheck(L_58);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_58, (bool)0, NULL);
		// sorcererIconButton.enabled = false;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_59 = __this->___U3CU3E4__this_2;
		NullCheck(L_59);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_60 = L_59->___sorcererIconButton_17;
		NullCheck(L_60);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_60, (bool)0, NULL);
		// spiderOneIconButton.enabled = false;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_61 = __this->___U3CU3E4__this_2;
		NullCheck(L_61);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_62 = L_61->___spiderOneIconButton_18;
		NullCheck(L_62);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_62, (bool)0, NULL);
		// spiderTwoIconButton.enabled = false;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_63 = __this->___U3CU3E4__this_2;
		NullCheck(L_63);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_64 = L_63->___spiderTwoIconButton_19;
		NullCheck(L_64);
		Behaviour_set_enabled_mF1DCFE60EB09E0529FE9476CA804A3AA2D72B16A(L_64, (bool)0, NULL);
		// MageHUD.SetHUD(mage);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_65 = __this->___U3CU3E4__this_2;
		NullCheck(L_65);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_66 = L_65->___MageHUD_36;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_67 = __this->___U3CU3E4__this_2;
		NullCheck(L_67);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_68 = L_67->___mage_29;
		NullCheck(L_66);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_66, L_68, NULL);
		// SorcererHUD.SetHUD(sorcerer);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_69 = __this->___U3CU3E4__this_2;
		NullCheck(L_69);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_70 = L_69->___SorcererHUD_37;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_71 = __this->___U3CU3E4__this_2;
		NullCheck(L_71);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_72 = L_71->___sorcerer_30;
		NullCheck(L_70);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_70, L_72, NULL);
		// WarriorHUD.SetHUD(warrior);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_73 = __this->___U3CU3E4__this_2;
		NullCheck(L_73);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_74 = L_73->___WarriorHUD_38;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_75 = __this->___U3CU3E4__this_2;
		NullCheck(L_75);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_76 = L_75->___warrior_31;
		NullCheck(L_74);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_74, L_76, NULL);
		// SpiderOneHUD.SetHUD(spiderOne);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_77 = __this->___U3CU3E4__this_2;
		NullCheck(L_77);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_78 = L_77->___SpiderOneHUD_39;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_79 = __this->___U3CU3E4__this_2;
		NullCheck(L_79);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_80 = L_79->___spiderOne_32;
		NullCheck(L_78);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_78, L_80, NULL);
		// ThiefHUD.SetHUD(thief);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_81 = __this->___U3CU3E4__this_2;
		NullCheck(L_81);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_82 = L_81->___ThiefHUD_40;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_83 = __this->___U3CU3E4__this_2;
		NullCheck(L_83);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_84 = L_83->___thief_33;
		NullCheck(L_82);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_82, L_84, NULL);
		// SpiderTwoHUD.SetHUD(spiderTwo);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_85 = __this->___U3CU3E4__this_2;
		NullCheck(L_85);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_86 = L_85->___SpiderTwoHUD_41;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_87 = __this->___U3CU3E4__this_2;
		NullCheck(L_87);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_88 = L_87->___spiderTwo_34;
		NullCheck(L_86);
		BattleHUD_SetHUD_mE9EA33016DF965EC276136DBB7D260D13D6C31DC(L_86, L_88, NULL);
		// yield return new WaitForSeconds(2f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_89 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_89);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_89, (2.0f), NULL);
		__this->___U3CU3E2__current_1 = L_89;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_89);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_02b0:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// state = BattleState.PLAYERTURN;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_90 = __this->___U3CU3E4__this_2;
		NullCheck(L_90);
		L_90->___state_44 = 1;
		// PlayerTurn();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_91 = __this->___U3CU3E4__this_2;
		NullCheck(L_91);
		TrainingSystem_PlayerTurn_m61D04CBAFAF1AD8FB483C9DF20223D794850E3B4(L_91, NULL);
		// }
		return (bool)0;
	}
}
// System.Object TrainingSystem/<SetupBattle>d__42::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CSetupBattleU3Ed__42_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_m5CD70776C68A21A87FCC93036471B2AC19CAF9E5 (U3CSetupBattleU3Ed__42_t5FAB2A18BFC505EBA0EECD4446400F1F55F596C3* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void TrainingSystem/<SetupBattle>d__42::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CSetupBattleU3Ed__42_System_Collections_IEnumerator_Reset_m4685ABBB2B42B839AFD1302E4115319F63B0FE3D (U3CSetupBattleU3Ed__42_t5FAB2A18BFC505EBA0EECD4446400F1F55F596C3* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CSetupBattleU3Ed__42_System_Collections_IEnumerator_Reset_m4685ABBB2B42B839AFD1302E4115319F63B0FE3D_RuntimeMethod_var)));
	}
}
// System.Object TrainingSystem/<SetupBattle>d__42::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CSetupBattleU3Ed__42_System_Collections_IEnumerator_get_Current_m7B288FECA80694C750A31339B0D8C990E15D327B (U3CSetupBattleU3Ed__42_t5FAB2A18BFC505EBA0EECD4446400F1F55F596C3* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TrainingSystem/<EnemyTurn>d__43::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnemyTurnU3Ed__43__ctor_m946862E221B8F0E07FB5B2258C1499E248754D1E (U3CEnemyTurnU3Ed__43_tF4E52E0D72D0F4DADBA58602BCBBA649BD686BB2* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void TrainingSystem/<EnemyTurn>d__43::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnemyTurnU3Ed__43_System_IDisposable_Dispose_mC1FC4324842AE17416AECB96FCB7D93FA0DC226B (U3CEnemyTurnU3Ed__43_tF4E52E0D72D0F4DADBA58602BCBBA649BD686BB2* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean TrainingSystem/<EnemyTurn>d__43::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CEnemyTurnU3Ed__43_MoveNext_mF567113B0AD11A75871646325D4BD5A5490D37F4 (U3CEnemyTurnU3Ed__43_tF4E52E0D72D0F4DADBA58602BCBBA649BD686BB2* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0C7B484C2826E14DBB51DB221E2B71C758AA1D17);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral662A53F1C90B773F155FE55D548FB8EAA36A4FCD);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral948BE3B9A95E1E4B49AB90FFEAEC9C4441E11BE0);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralC4F3069C378841C9A2D1FB9A3E05A5A1F926A9B7);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	bool V_6 = false;
	bool V_7 = false;
	bool V_8 = false;
	bool V_9 = false;
	bool V_10 = false;
	int32_t G_B21_0 = 0;
	int32_t G_B32_0 = 0;
	int32_t G_B43_0 = 0;
	int32_t G_B54_0 = 0;
	int32_t G_B65_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_003b;
			}
			case 1:
			{
				goto IL_003d;
			}
			case 2:
			{
				goto IL_0042;
			}
			case 3:
			{
				goto IL_0047;
			}
			case 4:
			{
				goto IL_004c;
			}
			case 5:
			{
				goto IL_0051;
			}
			case 6:
			{
				goto IL_0056;
			}
			case 7:
			{
				goto IL_005b;
			}
			case 8:
			{
				goto IL_0060;
			}
			case 9:
			{
				goto IL_0065;
			}
			case 10:
			{
				goto IL_006a;
			}
		}
	}
	{
		goto IL_006f;
	}

IL_003b:
	{
		goto IL_0071;
	}

IL_003d:
	{
		goto IL_00d6;
	}

IL_0042:
	{
		goto IL_014d;
	}

IL_0047:
	{
		goto IL_0208;
	}

IL_004c:
	{
		goto IL_027f;
	}

IL_0051:
	{
		goto IL_033e;
	}

IL_0056:
	{
		goto IL_03b5;
	}

IL_005b:
	{
		goto IL_0489;
	}

IL_0060:
	{
		goto IL_0500;
	}

IL_0065:
	{
		goto IL_05c0;
	}

IL_006a:
	{
		goto IL_0638;
	}

IL_006f:
	{
		return (bool)0;
	}

IL_0071:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// enemyesTurnsCount++;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_2 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_3 = __this->___U3CU3E4__this_2;
		NullCheck(L_3);
		int32_t L_4 = L_3->___enemyesTurnsCount_43;
		NullCheck(L_2);
		L_2->___enemyesTurnsCount_43 = ((int32_t)il2cpp_codegen_add(L_4, 1));
		// if (enemyesTurnsCount == 1)
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_5 = __this->___U3CU3E4__this_2;
		NullCheck(L_5);
		int32_t L_6 = L_5->___enemyesTurnsCount_43;
		V_1 = (bool)((((int32_t)L_6) == ((int32_t)1))? 1 : 0);
		bool L_7 = V_1;
		if (!L_7)
		{
			goto IL_01c3;
		}
	}
	{
		// dialogueWindow.text = "????????? ???????!";
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_8 = __this->___U3CU3E4__this_2;
		NullCheck(L_8);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_9 = L_8->___dialogueWindow_35;
		NullCheck(L_9);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_9, _stringLiteral0C7B484C2826E14DBB51DB221E2B71C758AA1D17);
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_10 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_10);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_10, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_10;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_10);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_00d6:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// FindObjectOfType<AudioManager>().Play("DummyAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_11;
		L_11 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_11);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_11, _stringLiteral948BE3B9A95E1E4B49AB90FFEAEC9C4441E11BE0, NULL);
		// bool isDead = mage.TakeDamage(sorcerer.damage);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_12 = __this->___U3CU3E4__this_2;
		NullCheck(L_12);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_13 = L_12->___mage_29;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_14 = __this->___U3CU3E4__this_2;
		NullCheck(L_14);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_15 = L_14->___sorcerer_30;
		NullCheck(L_15);
		int32_t L_16 = L_15->___damage_6;
		NullCheck(L_13);
		bool L_17;
		L_17 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_13, L_16, NULL);
		__this->___U3CisDeadU3E5__1_3 = L_17;
		// MageHUD.SetHP(mage.currentHP);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_18 = __this->___U3CU3E4__this_2;
		NullCheck(L_18);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_19 = L_18->___MageHUD_36;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_20 = __this->___U3CU3E4__this_2;
		NullCheck(L_20);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_21 = L_20->___mage_29;
		NullCheck(L_21);
		int32_t L_22 = L_21->___currentHP_8;
		NullCheck(L_19);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_19, L_22, NULL);
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_23 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_23);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_23, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_23;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_23);
		__this->___U3CU3E1__state_0 = 2;
		return (bool)1;
	}

IL_014d:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (isDead && warrior.currentHP <= 0 && thief.currentHP <= 0)
		bool L_24 = __this->___U3CisDeadU3E5__1_3;
		if (!L_24)
		{
			goto IL_0187;
		}
	}
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_25 = __this->___U3CU3E4__this_2;
		NullCheck(L_25);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_26 = L_25->___warrior_31;
		NullCheck(L_26);
		int32_t L_27 = L_26->___currentHP_8;
		if ((((int32_t)L_27) > ((int32_t)0)))
		{
			goto IL_0187;
		}
	}
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_28 = __this->___U3CU3E4__this_2;
		NullCheck(L_28);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_29 = L_28->___thief_33;
		NullCheck(L_29);
		int32_t L_30 = L_29->___currentHP_8;
		G_B21_0 = ((((int32_t)((((int32_t)L_30) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0188;
	}

IL_0187:
	{
		G_B21_0 = 0;
	}

IL_0188:
	{
		V_2 = (bool)G_B21_0;
		bool L_31 = V_2;
		if (!L_31)
		{
			goto IL_01a8;
		}
	}
	{
		// state = BattleState.LOST;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_32 = __this->___U3CU3E4__this_2;
		NullCheck(L_32);
		L_32->___state_44 = 7;
		// EndBattle();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_33 = __this->___U3CU3E4__this_2;
		NullCheck(L_33);
		TrainingSystem_EndBattle_m6E9940A9626229184771D7C20C72ACF1C11B7855(L_33, NULL);
		goto IL_01c2;
	}

IL_01a8:
	{
		// state = BattleState.PLAYERTURN;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_34 = __this->___U3CU3E4__this_2;
		NullCheck(L_34);
		L_34->___state_44 = 1;
		// PlayerTurn();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_35 = __this->___U3CU3E4__this_2;
		NullCheck(L_35);
		TrainingSystem_PlayerTurn_m61D04CBAFAF1AD8FB483C9DF20223D794850E3B4(L_35, NULL);
	}

IL_01c2:
	{
	}

IL_01c3:
	{
		// if (enemyesTurnsCount == 2)
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_36 = __this->___U3CU3E4__this_2;
		NullCheck(L_36);
		int32_t L_37 = L_36->___enemyesTurnsCount_43;
		V_3 = (bool)((((int32_t)L_37) == ((int32_t)2))? 1 : 0);
		bool L_38 = V_3;
		if (!L_38)
		{
			goto IL_02f7;
		}
	}
	{
		// dialogueWindow.text = "????????? ???????!";
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_39 = __this->___U3CU3E4__this_2;
		NullCheck(L_39);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_40 = L_39->___dialogueWindow_35;
		NullCheck(L_40);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_40, _stringLiteralC4F3069C378841C9A2D1FB9A3E05A5A1F926A9B7);
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_41 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_41);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_41, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_41;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_41);
		__this->___U3CU3E1__state_0 = 3;
		return (bool)1;
	}

IL_0208:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// FindObjectOfType<AudioManager>().Play("DummyAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_42;
		L_42 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_42);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_42, _stringLiteral948BE3B9A95E1E4B49AB90FFEAEC9C4441E11BE0, NULL);
		// bool isDead = warrior.TakeDamage(spiderTwo.damage);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_43 = __this->___U3CU3E4__this_2;
		NullCheck(L_43);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_44 = L_43->___warrior_31;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_45 = __this->___U3CU3E4__this_2;
		NullCheck(L_45);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_46 = L_45->___spiderTwo_34;
		NullCheck(L_46);
		int32_t L_47 = L_46->___damage_6;
		NullCheck(L_44);
		bool L_48;
		L_48 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_44, L_47, NULL);
		__this->___U3CisDeadU3E5__2_4 = L_48;
		// WarriorHUD.SetHP(warrior.currentHP);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_49 = __this->___U3CU3E4__this_2;
		NullCheck(L_49);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_50 = L_49->___WarriorHUD_38;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_51 = __this->___U3CU3E4__this_2;
		NullCheck(L_51);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_52 = L_51->___warrior_31;
		NullCheck(L_52);
		int32_t L_53 = L_52->___currentHP_8;
		NullCheck(L_50);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_50, L_53, NULL);
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_54 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_54);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_54, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_54;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_54);
		__this->___U3CU3E1__state_0 = 4;
		return (bool)1;
	}

IL_027f:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (isDead && mage.currentHP <= 0 && thief.currentHP <= 0)
		bool L_55 = __this->___U3CisDeadU3E5__2_4;
		if (!L_55)
		{
			goto IL_02b9;
		}
	}
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_56 = __this->___U3CU3E4__this_2;
		NullCheck(L_56);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_57 = L_56->___mage_29;
		NullCheck(L_57);
		int32_t L_58 = L_57->___currentHP_8;
		if ((((int32_t)L_58) > ((int32_t)0)))
		{
			goto IL_02b9;
		}
	}
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_59 = __this->___U3CU3E4__this_2;
		NullCheck(L_59);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_60 = L_59->___thief_33;
		NullCheck(L_60);
		int32_t L_61 = L_60->___currentHP_8;
		G_B32_0 = ((((int32_t)((((int32_t)L_61) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_02ba;
	}

IL_02b9:
	{
		G_B32_0 = 0;
	}

IL_02ba:
	{
		V_4 = (bool)G_B32_0;
		bool L_62 = V_4;
		if (!L_62)
		{
			goto IL_02dc;
		}
	}
	{
		// state = BattleState.LOST;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_63 = __this->___U3CU3E4__this_2;
		NullCheck(L_63);
		L_63->___state_44 = 7;
		// EndBattle();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_64 = __this->___U3CU3E4__this_2;
		NullCheck(L_64);
		TrainingSystem_EndBattle_m6E9940A9626229184771D7C20C72ACF1C11B7855(L_64, NULL);
		goto IL_02f6;
	}

IL_02dc:
	{
		// state = BattleState.PLAYERTURN;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_65 = __this->___U3CU3E4__this_2;
		NullCheck(L_65);
		L_65->___state_44 = 1;
		// PlayerTurn();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_66 = __this->___U3CU3E4__this_2;
		NullCheck(L_66);
		TrainingSystem_PlayerTurn_m61D04CBAFAF1AD8FB483C9DF20223D794850E3B4(L_66, NULL);
	}

IL_02f6:
	{
	}

IL_02f7:
	{
		// if (enemyesTurnsCount == 3)
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_67 = __this->___U3CU3E4__this_2;
		NullCheck(L_67);
		int32_t L_68 = L_67->___enemyesTurnsCount_43;
		V_5 = (bool)((((int32_t)L_68) == ((int32_t)3))? 1 : 0);
		bool L_69 = V_5;
		if (!L_69)
		{
			goto IL_042d;
		}
	}
	{
		// dialogueWindow.text = "????????? ???????!";
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_70 = __this->___U3CU3E4__this_2;
		NullCheck(L_70);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_71 = L_70->___dialogueWindow_35;
		NullCheck(L_71);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_71, _stringLiteral0C7B484C2826E14DBB51DB221E2B71C758AA1D17);
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_72 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_72);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_72, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_72;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_72);
		__this->___U3CU3E1__state_0 = 5;
		return (bool)1;
	}

IL_033e:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// FindObjectOfType<AudioManager>().Play("DummyAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_73;
		L_73 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_73);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_73, _stringLiteral948BE3B9A95E1E4B49AB90FFEAEC9C4441E11BE0, NULL);
		// bool isDead = warrior.WarriorDamage(sorcerer.damage);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_74 = __this->___U3CU3E4__this_2;
		NullCheck(L_74);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_75 = L_74->___warrior_31;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_76 = __this->___U3CU3E4__this_2;
		NullCheck(L_76);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_77 = L_76->___sorcerer_30;
		NullCheck(L_77);
		int32_t L_78 = L_77->___damage_6;
		NullCheck(L_75);
		bool L_79;
		L_79 = Unit_WarriorDamage_m7C6F78B508EBDD027A57B31F26E25628863CDE99(L_75, L_78, NULL);
		__this->___U3CisDeadU3E5__3_5 = L_79;
		// WarriorHUD.SetHP(warrior.currentHP);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_80 = __this->___U3CU3E4__this_2;
		NullCheck(L_80);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_81 = L_80->___WarriorHUD_38;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_82 = __this->___U3CU3E4__this_2;
		NullCheck(L_82);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_83 = L_82->___warrior_31;
		NullCheck(L_83);
		int32_t L_84 = L_83->___currentHP_8;
		NullCheck(L_81);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_81, L_84, NULL);
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_85 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_85);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_85, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_85;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_85);
		__this->___U3CU3E1__state_0 = 6;
		return (bool)1;
	}

IL_03b5:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (isDead && mage.currentHP <= 0 && thief.currentHP <= 0)
		bool L_86 = __this->___U3CisDeadU3E5__3_5;
		if (!L_86)
		{
			goto IL_03ef;
		}
	}
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_87 = __this->___U3CU3E4__this_2;
		NullCheck(L_87);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_88 = L_87->___mage_29;
		NullCheck(L_88);
		int32_t L_89 = L_88->___currentHP_8;
		if ((((int32_t)L_89) > ((int32_t)0)))
		{
			goto IL_03ef;
		}
	}
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_90 = __this->___U3CU3E4__this_2;
		NullCheck(L_90);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_91 = L_90->___thief_33;
		NullCheck(L_91);
		int32_t L_92 = L_91->___currentHP_8;
		G_B43_0 = ((((int32_t)((((int32_t)L_92) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_03f0;
	}

IL_03ef:
	{
		G_B43_0 = 0;
	}

IL_03f0:
	{
		V_6 = (bool)G_B43_0;
		bool L_93 = V_6;
		if (!L_93)
		{
			goto IL_0412;
		}
	}
	{
		// state = BattleState.LOST;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_94 = __this->___U3CU3E4__this_2;
		NullCheck(L_94);
		L_94->___state_44 = 7;
		// EndBattle();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_95 = __this->___U3CU3E4__this_2;
		NullCheck(L_95);
		TrainingSystem_EndBattle_m6E9940A9626229184771D7C20C72ACF1C11B7855(L_95, NULL);
		goto IL_042c;
	}

IL_0412:
	{
		// state = BattleState.PLAYERTURN;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_96 = __this->___U3CU3E4__this_2;
		NullCheck(L_96);
		L_96->___state_44 = 1;
		// PlayerTurn();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_97 = __this->___U3CU3E4__this_2;
		NullCheck(L_97);
		TrainingSystem_PlayerTurn_m61D04CBAFAF1AD8FB483C9DF20223D794850E3B4(L_97, NULL);
	}

IL_042c:
	{
	}

IL_042d:
	{
		// if (enemyesTurnsCount == 4)
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_98 = __this->___U3CU3E4__this_2;
		NullCheck(L_98);
		int32_t L_99 = L_98->___enemyesTurnsCount_43;
		V_7 = (bool)((((int32_t)L_99) == ((int32_t)4))? 1 : 0);
		bool L_100 = V_7;
		if (!L_100)
		{
			goto IL_0578;
		}
	}
	{
		// dialogueWindow.text = spiderTwo.unitName + " ???????!";
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_101 = __this->___U3CU3E4__this_2;
		NullCheck(L_101);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_102 = L_101->___dialogueWindow_35;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_103 = __this->___U3CU3E4__this_2;
		NullCheck(L_103);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_104 = L_103->___spiderTwo_34;
		NullCheck(L_104);
		String_t* L_105 = L_104->___unitName_4;
		String_t* L_106;
		L_106 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_105, _stringLiteral662A53F1C90B773F155FE55D548FB8EAA36A4FCD, NULL);
		NullCheck(L_102);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_102, L_106);
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_107 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_107);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_107, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_107;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_107);
		__this->___U3CU3E1__state_0 = 7;
		return (bool)1;
	}

IL_0489:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// FindObjectOfType<AudioManager>().Play("DummyAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_108;
		L_108 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_108);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_108, _stringLiteral948BE3B9A95E1E4B49AB90FFEAEC9C4441E11BE0, NULL);
		// bool isDead = thief.TakeDamage(spiderTwo.damage);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_109 = __this->___U3CU3E4__this_2;
		NullCheck(L_109);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_110 = L_109->___thief_33;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_111 = __this->___U3CU3E4__this_2;
		NullCheck(L_111);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_112 = L_111->___spiderTwo_34;
		NullCheck(L_112);
		int32_t L_113 = L_112->___damage_6;
		NullCheck(L_110);
		bool L_114;
		L_114 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_110, L_113, NULL);
		__this->___U3CisDeadU3E5__4_6 = L_114;
		// ThiefHUD.SetHP(thief.currentHP);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_115 = __this->___U3CU3E4__this_2;
		NullCheck(L_115);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_116 = L_115->___ThiefHUD_40;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_117 = __this->___U3CU3E4__this_2;
		NullCheck(L_117);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_118 = L_117->___thief_33;
		NullCheck(L_118);
		int32_t L_119 = L_118->___currentHP_8;
		NullCheck(L_116);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_116, L_119, NULL);
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_120 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_120);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_120, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_120;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_120);
		__this->___U3CU3E1__state_0 = 8;
		return (bool)1;
	}

IL_0500:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (isDead && warrior.currentHP <= 0 && mage.currentHP <= 0)
		bool L_121 = __this->___U3CisDeadU3E5__4_6;
		if (!L_121)
		{
			goto IL_053a;
		}
	}
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_122 = __this->___U3CU3E4__this_2;
		NullCheck(L_122);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_123 = L_122->___warrior_31;
		NullCheck(L_123);
		int32_t L_124 = L_123->___currentHP_8;
		if ((((int32_t)L_124) > ((int32_t)0)))
		{
			goto IL_053a;
		}
	}
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_125 = __this->___U3CU3E4__this_2;
		NullCheck(L_125);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_126 = L_125->___mage_29;
		NullCheck(L_126);
		int32_t L_127 = L_126->___currentHP_8;
		G_B54_0 = ((((int32_t)((((int32_t)L_127) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_053b;
	}

IL_053a:
	{
		G_B54_0 = 0;
	}

IL_053b:
	{
		V_8 = (bool)G_B54_0;
		bool L_128 = V_8;
		if (!L_128)
		{
			goto IL_055d;
		}
	}
	{
		// state = BattleState.LOST;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_129 = __this->___U3CU3E4__this_2;
		NullCheck(L_129);
		L_129->___state_44 = 7;
		// EndBattle();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_130 = __this->___U3CU3E4__this_2;
		NullCheck(L_130);
		TrainingSystem_EndBattle_m6E9940A9626229184771D7C20C72ACF1C11B7855(L_130, NULL);
		goto IL_0577;
	}

IL_055d:
	{
		// state = BattleState.PLAYERTURN;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_131 = __this->___U3CU3E4__this_2;
		NullCheck(L_131);
		L_131->___state_44 = 1;
		// PlayerTurn();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_132 = __this->___U3CU3E4__this_2;
		NullCheck(L_132);
		TrainingSystem_PlayerTurn_m61D04CBAFAF1AD8FB483C9DF20223D794850E3B4(L_132, NULL);
	}

IL_0577:
	{
	}

IL_0578:
	{
		// if (enemyesTurnsCount == 5)
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_133 = __this->___U3CU3E4__this_2;
		NullCheck(L_133);
		int32_t L_134 = L_133->___enemyesTurnsCount_43;
		V_9 = (bool)((((int32_t)L_134) == ((int32_t)5))? 1 : 0);
		bool L_135 = V_9;
		if (!L_135)
		{
			goto IL_06b0;
		}
	}
	{
		// dialogueWindow.text = "????????? ???????!";
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_136 = __this->___U3CU3E4__this_2;
		NullCheck(L_136);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_137 = L_136->___dialogueWindow_35;
		NullCheck(L_137);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_137, _stringLiteralC4F3069C378841C9A2D1FB9A3E05A5A1F926A9B7);
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_138 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_138);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_138, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_138;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_138);
		__this->___U3CU3E1__state_0 = ((int32_t)9);
		return (bool)1;
	}

IL_05c0:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// FindObjectOfType<AudioManager>().Play("DummyAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_139;
		L_139 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_139);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_139, _stringLiteral948BE3B9A95E1E4B49AB90FFEAEC9C4441E11BE0, NULL);
		// bool isDead = mage.TakeDamage(spiderTwo.damage);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_140 = __this->___U3CU3E4__this_2;
		NullCheck(L_140);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_141 = L_140->___mage_29;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_142 = __this->___U3CU3E4__this_2;
		NullCheck(L_142);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_143 = L_142->___spiderTwo_34;
		NullCheck(L_143);
		int32_t L_144 = L_143->___damage_6;
		NullCheck(L_141);
		bool L_145;
		L_145 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_141, L_144, NULL);
		__this->___U3CisDeadU3E5__5_7 = L_145;
		// MageHUD.SetHP(mage.currentHP);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_146 = __this->___U3CU3E4__this_2;
		NullCheck(L_146);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_147 = L_146->___MageHUD_36;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_148 = __this->___U3CU3E4__this_2;
		NullCheck(L_148);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_149 = L_148->___mage_29;
		NullCheck(L_149);
		int32_t L_150 = L_149->___currentHP_8;
		NullCheck(L_147);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_147, L_150, NULL);
		// yield return new WaitForSeconds(1f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_151 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_151);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_151, (1.0f), NULL);
		__this->___U3CU3E2__current_1 = L_151;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_151);
		__this->___U3CU3E1__state_0 = ((int32_t)10);
		return (bool)1;
	}

IL_0638:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (isDead && warrior.currentHP <= 0 && thief.currentHP <= 0)
		bool L_152 = __this->___U3CisDeadU3E5__5_7;
		if (!L_152)
		{
			goto IL_0672;
		}
	}
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_153 = __this->___U3CU3E4__this_2;
		NullCheck(L_153);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_154 = L_153->___warrior_31;
		NullCheck(L_154);
		int32_t L_155 = L_154->___currentHP_8;
		if ((((int32_t)L_155) > ((int32_t)0)))
		{
			goto IL_0672;
		}
	}
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_156 = __this->___U3CU3E4__this_2;
		NullCheck(L_156);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_157 = L_156->___thief_33;
		NullCheck(L_157);
		int32_t L_158 = L_157->___currentHP_8;
		G_B65_0 = ((((int32_t)((((int32_t)L_158) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_0673;
	}

IL_0672:
	{
		G_B65_0 = 0;
	}

IL_0673:
	{
		V_10 = (bool)G_B65_0;
		bool L_159 = V_10;
		if (!L_159)
		{
			goto IL_0695;
		}
	}
	{
		// state = BattleState.LOST;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_160 = __this->___U3CU3E4__this_2;
		NullCheck(L_160);
		L_160->___state_44 = 7;
		// EndBattle();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_161 = __this->___U3CU3E4__this_2;
		NullCheck(L_161);
		TrainingSystem_EndBattle_m6E9940A9626229184771D7C20C72ACF1C11B7855(L_161, NULL);
		goto IL_06af;
	}

IL_0695:
	{
		// state = BattleState.PLAYERTURN;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_162 = __this->___U3CU3E4__this_2;
		NullCheck(L_162);
		L_162->___state_44 = 1;
		// PlayerTurn();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_163 = __this->___U3CU3E4__this_2;
		NullCheck(L_163);
		TrainingSystem_PlayerTurn_m61D04CBAFAF1AD8FB483C9DF20223D794850E3B4(L_163, NULL);
	}

IL_06af:
	{
	}

IL_06b0:
	{
		// }
		return (bool)0;
	}
}
// System.Object TrainingSystem/<EnemyTurn>d__43::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CEnemyTurnU3Ed__43_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_mA045C534D4000F36C53B4BB3F9991FDED671DFF0 (U3CEnemyTurnU3Ed__43_tF4E52E0D72D0F4DADBA58602BCBBA649BD686BB2* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void TrainingSystem/<EnemyTurn>d__43::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnemyTurnU3Ed__43_System_Collections_IEnumerator_Reset_m6549CCDB0633DE14DAB143F733B62025A7BF59D1 (U3CEnemyTurnU3Ed__43_tF4E52E0D72D0F4DADBA58602BCBBA649BD686BB2* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CEnemyTurnU3Ed__43_System_Collections_IEnumerator_Reset_m6549CCDB0633DE14DAB143F733B62025A7BF59D1_RuntimeMethod_var)));
	}
}
// System.Object TrainingSystem/<EnemyTurn>d__43::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CEnemyTurnU3Ed__43_System_Collections_IEnumerator_get_Current_m535009F27058681C23E092681C49F4E648A53F12 (U3CEnemyTurnU3Ed__43_tF4E52E0D72D0F4DADBA58602BCBBA649BD686BB2* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TrainingSystem/<PlayerAttack>d__49::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerAttackU3Ed__49__ctor_m1661B1F6B385C814FBAAF14653DDF58996DEE25C (U3CPlayerAttackU3Ed__49_t5C50CAD3D3CC9AADC3EA7803951F6C9F6ADA9C06* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void TrainingSystem/<PlayerAttack>d__49::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerAttackU3Ed__49_System_IDisposable_Dispose_mAB04202434DE1AFB1508979DDD9EAD4BC8F387AA (U3CPlayerAttackU3Ed__49_t5C50CAD3D3CC9AADC3EA7803951F6C9F6ADA9C06* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean TrainingSystem/<PlayerAttack>d__49::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPlayerAttackU3Ed__49_MoveNext_m25C6F0CB60686F070EA861302DC61C4AB47523C0 (U3CPlayerAttackU3Ed__49_t5C50CAD3D3CC9AADC3EA7803951F6C9F6ADA9C06* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralBFCE723C606874BA0C838FC32E199583F79860D9);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralCF42F263136626BE4231ADA1BBB9E76026932344);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralCFDA001C9CA6ECAEB4820100D24A3D9C00266F62);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	bool V_6 = false;
	int32_t G_B13_0 = 0;
	int32_t G_B23_0 = 0;
	int32_t G_B33_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		switch (L_1)
		{
			case 0:
			{
				goto IL_001f;
			}
			case 1:
			{
				goto IL_0021;
			}
			case 2:
			{
				goto IL_0026;
			}
			case 3:
			{
				goto IL_002b;
			}
		}
	}
	{
		goto IL_0030;
	}

IL_001f:
	{
		goto IL_0032;
	}

IL_0021:
	{
		goto IL_0130;
	}

IL_0026:
	{
		goto IL_02b9;
	}

IL_002b:
	{
		goto IL_0434;
	}

IL_0030:
	{
		return (bool)0;
	}

IL_0032:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (playersTurnsCount==1)
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_2 = __this->___U3CU3E4__this_2;
		NullCheck(L_2);
		int32_t L_3 = L_2->___playersTurnsCount_42;
		V_1 = (bool)((((int32_t)L_3) == ((int32_t)1))? 1 : 0);
		bool L_4 = V_1;
		if (!L_4)
		{
			goto IL_01b1;
		}
	}
	{
		// bool isDead = spiderOne.TakeDamage(mage.damage);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_5 = __this->___U3CU3E4__this_2;
		NullCheck(L_5);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_6 = L_5->___spiderOne_32;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_7 = __this->___U3CU3E4__this_2;
		NullCheck(L_7);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_8 = L_7->___mage_29;
		NullCheck(L_8);
		int32_t L_9 = L_8->___damage_6;
		NullCheck(L_6);
		bool L_10;
		L_10 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_6, L_9, NULL);
		__this->___U3CisDeadU3E5__1_3 = L_10;
		// SpiderOneHUD.SetHP(spiderOne.currentHP);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_11 = __this->___U3CU3E4__this_2;
		NullCheck(L_11);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_12 = L_11->___SpiderOneHUD_39;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_13 = __this->___U3CU3E4__this_2;
		NullCheck(L_13);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_14 = L_13->___spiderOne_32;
		NullCheck(L_14);
		int32_t L_15 = L_14->___currentHP_8;
		NullCheck(L_12);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_12, L_15, NULL);
		// attackButton.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_16 = __this->___U3CU3E4__this_2;
		NullCheck(L_16);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_17 = L_16->___attackButton_10;
		NullCheck(L_17);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_18;
		L_18 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_17, NULL);
		NullCheck(L_18);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_18, (bool)0, NULL);
		// healButton.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_19 = __this->___U3CU3E4__this_2;
		NullCheck(L_19);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_20 = L_19->___healButton_11;
		NullCheck(L_20);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_21;
		L_21 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_20, NULL);
		NullCheck(L_21);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_21, (bool)0, NULL);
		// mageBorder.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_22 = __this->___U3CU3E4__this_2;
		NullCheck(L_22);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_23 = L_22->___mageBorder_26;
		NullCheck(L_23);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_24;
		L_24 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_23, NULL);
		NullCheck(L_24);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_24, (bool)0, NULL);
		// FindObjectOfType<AudioManager>().Play("MageAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_25;
		L_25 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_25);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_25, _stringLiteralCF42F263136626BE4231ADA1BBB9E76026932344, NULL);
		// dialogueWindow.text = spiderOne.unitName + " ???????? ????";
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_26 = __this->___U3CU3E4__this_2;
		NullCheck(L_26);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_27 = L_26->___dialogueWindow_35;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_28 = __this->___U3CU3E4__this_2;
		NullCheck(L_28);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_29 = L_28->___spiderOne_32;
		NullCheck(L_29);
		String_t* L_30 = L_29->___unitName_4;
		String_t* L_31;
		L_31 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_30, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_27);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_27, L_31);
		// yield return new WaitForSeconds(2f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_32 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_32);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_32, (2.0f), NULL);
		__this->___U3CU3E2__current_1 = L_32;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_32);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_0130:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (isDead && sorcerer.currentHP<=0 && spiderTwo.currentHP<=0)
		bool L_33 = __this->___U3CisDeadU3E5__1_3;
		if (!L_33)
		{
			goto IL_016a;
		}
	}
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_34 = __this->___U3CU3E4__this_2;
		NullCheck(L_34);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_35 = L_34->___sorcerer_30;
		NullCheck(L_35);
		int32_t L_36 = L_35->___currentHP_8;
		if ((((int32_t)L_36) > ((int32_t)0)))
		{
			goto IL_016a;
		}
	}
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_37 = __this->___U3CU3E4__this_2;
		NullCheck(L_37);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_38 = L_37->___spiderTwo_34;
		NullCheck(L_38);
		int32_t L_39 = L_38->___currentHP_8;
		G_B13_0 = ((((int32_t)((((int32_t)L_39) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_016b;
	}

IL_016a:
	{
		G_B13_0 = 0;
	}

IL_016b:
	{
		V_2 = (bool)G_B13_0;
		bool L_40 = V_2;
		if (!L_40)
		{
			goto IL_018b;
		}
	}
	{
		// state = BattleState.WON;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_41 = __this->___U3CU3E4__this_2;
		NullCheck(L_41);
		L_41->___state_44 = 6;
		// EndBattle();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_42 = __this->___U3CU3E4__this_2;
		NullCheck(L_42);
		TrainingSystem_EndBattle_m6E9940A9626229184771D7C20C72ACF1C11B7855(L_42, NULL);
		goto IL_01b0;
	}

IL_018b:
	{
		// state = BattleState.LOST;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_43 = __this->___U3CU3E4__this_2;
		NullCheck(L_43);
		L_43->___state_44 = 7;
		// StartCoroutine(EnemyTurn());
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_44 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_45 = __this->___U3CU3E4__this_2;
		NullCheck(L_45);
		RuntimeObject* L_46;
		L_46 = TrainingSystem_EnemyTurn_m6D02235869F13C3D209F3EADBF8E342580314BB6(L_45, NULL);
		NullCheck(L_44);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_47;
		L_47 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_44, L_46, NULL);
	}

IL_01b0:
	{
	}

IL_01b1:
	{
		// if (playersTurnsCount == 4)
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_48 = __this->___U3CU3E4__this_2;
		NullCheck(L_48);
		int32_t L_49 = L_48->___playersTurnsCount_42;
		V_3 = (bool)((((int32_t)L_49) == ((int32_t)4))? 1 : 0);
		bool L_50 = V_3;
		if (!L_50)
		{
			goto IL_033c;
		}
	}
	{
		// bool isDead = sorcerer.TakeDamage(warrior.damage);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_51 = __this->___U3CU3E4__this_2;
		NullCheck(L_51);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_52 = L_51->___sorcerer_30;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_53 = __this->___U3CU3E4__this_2;
		NullCheck(L_53);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_54 = L_53->___warrior_31;
		NullCheck(L_54);
		int32_t L_55 = L_54->___damage_6;
		NullCheck(L_52);
		bool L_56;
		L_56 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_52, L_55, NULL);
		__this->___U3CisDeadU3E5__2_4 = L_56;
		// SorcererHUD.SetHP(sorcerer.currentHP);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_57 = __this->___U3CU3E4__this_2;
		NullCheck(L_57);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_58 = L_57->___SorcererHUD_37;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_59 = __this->___U3CU3E4__this_2;
		NullCheck(L_59);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_60 = L_59->___sorcerer_30;
		NullCheck(L_60);
		int32_t L_61 = L_60->___currentHP_8;
		NullCheck(L_58);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_58, L_61, NULL);
		// attackButton.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_62 = __this->___U3CU3E4__this_2;
		NullCheck(L_62);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_63 = L_62->___attackButton_10;
		NullCheck(L_63);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_64;
		L_64 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_63, NULL);
		NullCheck(L_64);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_64, (bool)0, NULL);
		// attackButton.interactable = false;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_65 = __this->___U3CU3E4__this_2;
		NullCheck(L_65);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_66 = L_65->___attackButton_10;
		NullCheck(L_66);
		Selectable_set_interactable_m8DD581C1AD99B2EFA8B3EE9AF69EDDF26688B492(L_66, (bool)0, NULL);
		// blockButton.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_67 = __this->___U3CU3E4__this_2;
		NullCheck(L_67);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_68 = L_67->___blockButton_12;
		NullCheck(L_68);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_69;
		L_69 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_68, NULL);
		NullCheck(L_69);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_69, (bool)0, NULL);
		// warriorBorder.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_70 = __this->___U3CU3E4__this_2;
		NullCheck(L_70);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_71 = L_70->___warriorBorder_27;
		NullCheck(L_71);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_72;
		L_72 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_71, NULL);
		NullCheck(L_72);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_72, (bool)0, NULL);
		// FindObjectOfType<AudioManager>().Play("WarriorAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_73;
		L_73 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_73);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_73, _stringLiteralCFDA001C9CA6ECAEB4820100D24A3D9C00266F62, NULL);
		// dialogueWindow.text = sorcerer.unitName + " ???????? ????";
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_74 = __this->___U3CU3E4__this_2;
		NullCheck(L_74);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_75 = L_74->___dialogueWindow_35;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_76 = __this->___U3CU3E4__this_2;
		NullCheck(L_76);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_77 = L_76->___sorcerer_30;
		NullCheck(L_77);
		String_t* L_78 = L_77->___unitName_4;
		String_t* L_79;
		L_79 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_78, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_75);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_75, L_79);
		// yield return new WaitForSeconds(2f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_80 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_80);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_80, (2.0f), NULL);
		__this->___U3CU3E2__current_1 = L_80;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_80);
		__this->___U3CU3E1__state_0 = 2;
		return (bool)1;
	}

IL_02b9:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (isDead && spiderOne.currentHP <= 0 && spiderTwo.currentHP <= 0)
		bool L_81 = __this->___U3CisDeadU3E5__2_4;
		if (!L_81)
		{
			goto IL_02f3;
		}
	}
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_82 = __this->___U3CU3E4__this_2;
		NullCheck(L_82);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_83 = L_82->___spiderOne_32;
		NullCheck(L_83);
		int32_t L_84 = L_83->___currentHP_8;
		if ((((int32_t)L_84) > ((int32_t)0)))
		{
			goto IL_02f3;
		}
	}
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_85 = __this->___U3CU3E4__this_2;
		NullCheck(L_85);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_86 = L_85->___spiderTwo_34;
		NullCheck(L_86);
		int32_t L_87 = L_86->___currentHP_8;
		G_B23_0 = ((((int32_t)((((int32_t)L_87) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_02f4;
	}

IL_02f3:
	{
		G_B23_0 = 0;
	}

IL_02f4:
	{
		V_4 = (bool)G_B23_0;
		bool L_88 = V_4;
		if (!L_88)
		{
			goto IL_0316;
		}
	}
	{
		// state = BattleState.WON;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_89 = __this->___U3CU3E4__this_2;
		NullCheck(L_89);
		L_89->___state_44 = 6;
		// EndBattle();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_90 = __this->___U3CU3E4__this_2;
		NullCheck(L_90);
		TrainingSystem_EndBattle_m6E9940A9626229184771D7C20C72ACF1C11B7855(L_90, NULL);
		goto IL_033b;
	}

IL_0316:
	{
		// state = BattleState.LOST;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_91 = __this->___U3CU3E4__this_2;
		NullCheck(L_91);
		L_91->___state_44 = 7;
		// StartCoroutine(EnemyTurn());
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_92 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_93 = __this->___U3CU3E4__this_2;
		NullCheck(L_93);
		RuntimeObject* L_94;
		L_94 = TrainingSystem_EnemyTurn_m6D02235869F13C3D209F3EADBF8E342580314BB6(L_93, NULL);
		NullCheck(L_92);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_95;
		L_95 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_92, L_94, NULL);
	}

IL_033b:
	{
	}

IL_033c:
	{
		// if (playersTurnsCount == 6)
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_96 = __this->___U3CU3E4__this_2;
		NullCheck(L_96);
		int32_t L_97 = L_96->___playersTurnsCount_42;
		V_5 = (bool)((((int32_t)L_97) == ((int32_t)6))? 1 : 0);
		bool L_98 = V_5;
		if (!L_98)
		{
			goto IL_04b7;
		}
	}
	{
		// bool isDead = spiderTwo.TakeDamage(thief.damage);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_99 = __this->___U3CU3E4__this_2;
		NullCheck(L_99);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_100 = L_99->___spiderTwo_34;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_101 = __this->___U3CU3E4__this_2;
		NullCheck(L_101);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_102 = L_101->___thief_33;
		NullCheck(L_102);
		int32_t L_103 = L_102->___damage_6;
		NullCheck(L_100);
		bool L_104;
		L_104 = Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615(L_100, L_103, NULL);
		__this->___U3CisDeadU3E5__3_5 = L_104;
		// SpiderTwoHUD.SetHP(spiderTwo.currentHP);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_105 = __this->___U3CU3E4__this_2;
		NullCheck(L_105);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_106 = L_105->___SpiderTwoHUD_41;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_107 = __this->___U3CU3E4__this_2;
		NullCheck(L_107);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_108 = L_107->___spiderTwo_34;
		NullCheck(L_108);
		int32_t L_109 = L_108->___currentHP_8;
		NullCheck(L_106);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_106, L_109, NULL);
		// attackButton.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_110 = __this->___U3CU3E4__this_2;
		NullCheck(L_110);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_111 = L_110->___attackButton_10;
		NullCheck(L_111);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_112;
		L_112 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_111, NULL);
		NullCheck(L_112);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_112, (bool)0, NULL);
		// vanishButton.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_113 = __this->___U3CU3E4__this_2;
		NullCheck(L_113);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_114 = L_113->___vanishButton_13;
		NullCheck(L_114);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_115;
		L_115 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_114, NULL);
		NullCheck(L_115);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_115, (bool)0, NULL);
		// thiefBorder.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_116 = __this->___U3CU3E4__this_2;
		NullCheck(L_116);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_117 = L_116->___thiefBorder_28;
		NullCheck(L_117);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_118;
		L_118 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_117, NULL);
		NullCheck(L_118);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_118, (bool)0, NULL);
		// FindObjectOfType<AudioManager>().Play("ThiefAttack");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_119;
		L_119 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_119);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_119, _stringLiteralBFCE723C606874BA0C838FC32E199583F79860D9, NULL);
		// dialogueWindow.text = spiderTwo.unitName + " ???????? ????";
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_120 = __this->___U3CU3E4__this_2;
		NullCheck(L_120);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_121 = L_120->___dialogueWindow_35;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_122 = __this->___U3CU3E4__this_2;
		NullCheck(L_122);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_123 = L_122->___spiderTwo_34;
		NullCheck(L_123);
		String_t* L_124 = L_123->___unitName_4;
		String_t* L_125;
		L_125 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_124, _stringLiteral594B6E119FE1AA822CBF3A4E8EDFE303440E9F1A, NULL);
		NullCheck(L_121);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_121, L_125);
		// yield return new WaitForSeconds(2f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_126 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_126);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_126, (2.0f), NULL);
		__this->___U3CU3E2__current_1 = L_126;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_126);
		__this->___U3CU3E1__state_0 = 3;
		return (bool)1;
	}

IL_0434:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// if (isDead && sorcerer.currentHP <= 0 && spiderTwo.currentHP <= 0)
		bool L_127 = __this->___U3CisDeadU3E5__3_5;
		if (!L_127)
		{
			goto IL_046e;
		}
	}
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_128 = __this->___U3CU3E4__this_2;
		NullCheck(L_128);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_129 = L_128->___sorcerer_30;
		NullCheck(L_129);
		int32_t L_130 = L_129->___currentHP_8;
		if ((((int32_t)L_130) > ((int32_t)0)))
		{
			goto IL_046e;
		}
	}
	{
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_131 = __this->___U3CU3E4__this_2;
		NullCheck(L_131);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_132 = L_131->___spiderTwo_34;
		NullCheck(L_132);
		int32_t L_133 = L_132->___currentHP_8;
		G_B33_0 = ((((int32_t)((((int32_t)L_133) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		goto IL_046f;
	}

IL_046e:
	{
		G_B33_0 = 0;
	}

IL_046f:
	{
		V_6 = (bool)G_B33_0;
		bool L_134 = V_6;
		if (!L_134)
		{
			goto IL_0491;
		}
	}
	{
		// state = BattleState.WON;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_135 = __this->___U3CU3E4__this_2;
		NullCheck(L_135);
		L_135->___state_44 = 6;
		// EndBattle();
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_136 = __this->___U3CU3E4__this_2;
		NullCheck(L_136);
		TrainingSystem_EndBattle_m6E9940A9626229184771D7C20C72ACF1C11B7855(L_136, NULL);
		goto IL_04b6;
	}

IL_0491:
	{
		// state = BattleState.LOST;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_137 = __this->___U3CU3E4__this_2;
		NullCheck(L_137);
		L_137->___state_44 = 7;
		// StartCoroutine(EnemyTurn());
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_138 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_139 = __this->___U3CU3E4__this_2;
		NullCheck(L_139);
		RuntimeObject* L_140;
		L_140 = TrainingSystem_EnemyTurn_m6D02235869F13C3D209F3EADBF8E342580314BB6(L_139, NULL);
		NullCheck(L_138);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_141;
		L_141 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_138, L_140, NULL);
	}

IL_04b6:
	{
	}

IL_04b7:
	{
		// }
		return (bool)0;
	}
}
// System.Object TrainingSystem/<PlayerAttack>d__49::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerAttackU3Ed__49_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_m8FE3189BBAA232111EA460FF122AA9FDAE78C73C (U3CPlayerAttackU3Ed__49_t5C50CAD3D3CC9AADC3EA7803951F6C9F6ADA9C06* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void TrainingSystem/<PlayerAttack>d__49::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerAttackU3Ed__49_System_Collections_IEnumerator_Reset_m10A40C0A73B596277EF8A5E26A674D2EBC2D66A1 (U3CPlayerAttackU3Ed__49_t5C50CAD3D3CC9AADC3EA7803951F6C9F6ADA9C06* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CPlayerAttackU3Ed__49_System_Collections_IEnumerator_Reset_m10A40C0A73B596277EF8A5E26A674D2EBC2D66A1_RuntimeMethod_var)));
	}
}
// System.Object TrainingSystem/<PlayerAttack>d__49::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerAttackU3Ed__49_System_Collections_IEnumerator_get_Current_m0C0A2D476D20241CF7B8F0C269C0B8EFA965F537 (U3CPlayerAttackU3Ed__49_t5C50CAD3D3CC9AADC3EA7803951F6C9F6ADA9C06* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TrainingSystem/<PlayerHeal>d__50::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerHealU3Ed__50__ctor_mCC98551C3E591FC65842FAA971FC39A02C1A1B50 (U3CPlayerHealU3Ed__50_tD1D83CD724AAE5A160D61E1CF427F9CBFD511816* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void TrainingSystem/<PlayerHeal>d__50::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerHealU3Ed__50_System_IDisposable_Dispose_mE099289E6B753ACBC687C34514AC5DBD10AB4071 (U3CPlayerHealU3Ed__50_tD1D83CD724AAE5A160D61E1CF427F9CBFD511816* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean TrainingSystem/<PlayerHeal>d__50::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPlayerHealU3Ed__50_MoveNext_m483B2DF863DBDB113C74CB76291BF8DDD517725A (U3CPlayerHealU3Ed__50_tD1D83CD724AAE5A160D61E1CF427F9CBFD511816* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral18B2CDA06B7D06F6F35C2BEC6FADF8301D6EA460);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralFC836B15FF7BF5BAC4C6BCA94492335EAFEE3197);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		if (!L_1)
		{
			goto IL_0012;
		}
	}
	{
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)1)))
		{
			goto IL_0014;
		}
	}
	{
		goto IL_0019;
	}

IL_0012:
	{
		goto IL_001b;
	}

IL_0014:
	{
		goto IL_00db;
	}

IL_0019:
	{
		return (bool)0;
	}

IL_001b:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// mage.Heal(15);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_3 = __this->___U3CU3E4__this_2;
		NullCheck(L_3);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_4 = L_3->___mage_29;
		NullCheck(L_4);
		Unit_Heal_m476D3657F3522114DF6D7672234E7A6FFFC8941A(L_4, ((int32_t)15), NULL);
		// MageHUD.SetHP(mage.currentHP);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_5 = __this->___U3CU3E4__this_2;
		NullCheck(L_5);
		BattleHUD_tA7DCF75CE9EAE7C1AD1501937A048D5C3BE481E8* L_6 = L_5->___MageHUD_36;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_7 = __this->___U3CU3E4__this_2;
		NullCheck(L_7);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_8 = L_7->___mage_29;
		NullCheck(L_8);
		int32_t L_9 = L_8->___currentHP_8;
		NullCheck(L_6);
		BattleHUD_SetHP_m658275E7CE43F5DCEBA68DD4E45173463B17E541(L_6, L_9, NULL);
		// attackButton.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_10 = __this->___U3CU3E4__this_2;
		NullCheck(L_10);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_11 = L_10->___attackButton_10;
		NullCheck(L_11);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_12;
		L_12 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_11, NULL);
		NullCheck(L_12);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_12, (bool)0, NULL);
		// healButton.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_13 = __this->___U3CU3E4__this_2;
		NullCheck(L_13);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_14 = L_13->___healButton_11;
		NullCheck(L_14);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_15;
		L_15 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_14, NULL);
		NullCheck(L_15);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_15, (bool)0, NULL);
		// mageBorder.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_16 = __this->___U3CU3E4__this_2;
		NullCheck(L_16);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_17 = L_16->___mageBorder_26;
		NullCheck(L_17);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_18;
		L_18 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_17, NULL);
		NullCheck(L_18);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_18, (bool)0, NULL);
		// FindObjectOfType<AudioManager>().Play("MageHeal");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_19;
		L_19 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_19);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_19, _stringLiteralFC836B15FF7BF5BAC4C6BCA94492335EAFEE3197, NULL);
		// dialogueWindow.text = "?? ?????????? ?????? ???!";
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_20 = __this->___U3CU3E4__this_2;
		NullCheck(L_20);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_21 = L_20->___dialogueWindow_35;
		NullCheck(L_21);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_21, _stringLiteral18B2CDA06B7D06F6F35C2BEC6FADF8301D6EA460);
		// yield return new WaitForSeconds(2f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_22 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_22);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_22, (2.0f), NULL);
		__this->___U3CU3E2__current_1 = L_22;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_22);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_00db:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// state = BattleState.ENEMYTURN;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_23 = __this->___U3CU3E4__this_2;
		NullCheck(L_23);
		L_23->___state_44 = 5;
		// StartCoroutine(EnemyTurn());
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_24 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_25 = __this->___U3CU3E4__this_2;
		NullCheck(L_25);
		RuntimeObject* L_26;
		L_26 = TrainingSystem_EnemyTurn_m6D02235869F13C3D209F3EADBF8E342580314BB6(L_25, NULL);
		NullCheck(L_24);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_27;
		L_27 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_24, L_26, NULL);
		// }
		return (bool)0;
	}
}
// System.Object TrainingSystem/<PlayerHeal>d__50::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerHealU3Ed__50_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_m55DDF53D38AB0EA99E0AB8D7F7B2835F0E247464 (U3CPlayerHealU3Ed__50_tD1D83CD724AAE5A160D61E1CF427F9CBFD511816* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void TrainingSystem/<PlayerHeal>d__50::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerHealU3Ed__50_System_Collections_IEnumerator_Reset_m5E84DBE94462AD00FAD2C6B51D0BCDE4789093AE (U3CPlayerHealU3Ed__50_tD1D83CD724AAE5A160D61E1CF427F9CBFD511816* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CPlayerHealU3Ed__50_System_Collections_IEnumerator_Reset_m5E84DBE94462AD00FAD2C6B51D0BCDE4789093AE_RuntimeMethod_var)));
	}
}
// System.Object TrainingSystem/<PlayerHeal>d__50::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerHealU3Ed__50_System_Collections_IEnumerator_get_Current_m6089FCCF90E4226B23FF3F3A6F64ADC33A966D6C (U3CPlayerHealU3Ed__50_tD1D83CD724AAE5A160D61E1CF427F9CBFD511816* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TrainingSystem/<PlayerBlock>d__51::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerBlockU3Ed__51__ctor_m5DD66C58DE944B33A753E8440545A241A256AE2D (U3CPlayerBlockU3Ed__51_t1CC54632824D21CB608320C278FB99486E271E7E* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void TrainingSystem/<PlayerBlock>d__51::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerBlockU3Ed__51_System_IDisposable_Dispose_mC80B5C42FB415454CE6FBDA957EC74FCA4469B3E (U3CPlayerBlockU3Ed__51_t1CC54632824D21CB608320C278FB99486E271E7E* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean TrainingSystem/<PlayerBlock>d__51::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPlayerBlockU3Ed__51_MoveNext_m07CCDABB4D06F87114E7EE8127079745468ED04F (U3CPlayerBlockU3Ed__51_t1CC54632824D21CB608320C278FB99486E271E7E* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral83771CDF0A8745403F26FC77F8897A799D3D717A);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralF736B7CAC21C8652E4814739DFB6D69227329B89);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		if (!L_1)
		{
			goto IL_0012;
		}
	}
	{
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)1)))
		{
			goto IL_0014;
		}
	}
	{
		goto IL_0019;
	}

IL_0012:
	{
		goto IL_001b;
	}

IL_0014:
	{
		goto IL_00bc;
	}

IL_0019:
	{
		return (bool)0;
	}

IL_001b:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// attackButton.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_3 = __this->___U3CU3E4__this_2;
		NullCheck(L_3);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_4 = L_3->___attackButton_10;
		NullCheck(L_4);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_5;
		L_5 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_4, NULL);
		NullCheck(L_5);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_5, (bool)0, NULL);
		// blockButton.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_6 = __this->___U3CU3E4__this_2;
		NullCheck(L_6);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_7 = L_6->___blockButton_12;
		NullCheck(L_7);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_8;
		L_8 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_7, NULL);
		NullCheck(L_8);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_8, (bool)0, NULL);
		// warriorBorder.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_9 = __this->___U3CU3E4__this_2;
		NullCheck(L_9);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_10 = L_9->___warriorBorder_27;
		NullCheck(L_10);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_11;
		L_11 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_10, NULL);
		NullCheck(L_11);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_11, (bool)0, NULL);
		// FindObjectOfType<AudioManager>().Play("WarriorBlock");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_12;
		L_12 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_12);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_12, _stringLiteral83771CDF0A8745403F26FC77F8897A799D3D717A, NULL);
		// dialogueWindow.text = warrior.unitName + " ??????????? ?????!";
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_13 = __this->___U3CU3E4__this_2;
		NullCheck(L_13);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_14 = L_13->___dialogueWindow_35;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_15 = __this->___U3CU3E4__this_2;
		NullCheck(L_15);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_16 = L_15->___warrior_31;
		NullCheck(L_16);
		String_t* L_17 = L_16->___unitName_4;
		String_t* L_18;
		L_18 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_17, _stringLiteralF736B7CAC21C8652E4814739DFB6D69227329B89, NULL);
		NullCheck(L_14);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_14, L_18);
		// yield return new WaitForSeconds(2f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_19 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_19);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_19, (2.0f), NULL);
		__this->___U3CU3E2__current_1 = L_19;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_19);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_00bc:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// state = BattleState.ENEMYTURN;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_20 = __this->___U3CU3E4__this_2;
		NullCheck(L_20);
		L_20->___state_44 = 5;
		// StartCoroutine(EnemyTurn());
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_21 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_22 = __this->___U3CU3E4__this_2;
		NullCheck(L_22);
		RuntimeObject* L_23;
		L_23 = TrainingSystem_EnemyTurn_m6D02235869F13C3D209F3EADBF8E342580314BB6(L_22, NULL);
		NullCheck(L_21);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_24;
		L_24 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_21, L_23, NULL);
		// }
		return (bool)0;
	}
}
// System.Object TrainingSystem/<PlayerBlock>d__51::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerBlockU3Ed__51_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_m9A0AEF422DBD3998DDF2DF684AD4CCFAF5F1749F (U3CPlayerBlockU3Ed__51_t1CC54632824D21CB608320C278FB99486E271E7E* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void TrainingSystem/<PlayerBlock>d__51::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerBlockU3Ed__51_System_Collections_IEnumerator_Reset_m3CBB35272C4B0D1F32CB7960587303D62720C54E (U3CPlayerBlockU3Ed__51_t1CC54632824D21CB608320C278FB99486E271E7E* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CPlayerBlockU3Ed__51_System_Collections_IEnumerator_Reset_m3CBB35272C4B0D1F32CB7960587303D62720C54E_RuntimeMethod_var)));
	}
}
// System.Object TrainingSystem/<PlayerBlock>d__51::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerBlockU3Ed__51_System_Collections_IEnumerator_get_Current_m88F015F5EB262026825E77CDA59CE1C52E4426E7 (U3CPlayerBlockU3Ed__51_t1CC54632824D21CB608320C278FB99486E271E7E* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void TrainingSystem/<PlayerVanish>d__52::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerVanishU3Ed__52__ctor_mE4B2BB4FCDF11A030AB2776FCA4B02793AA61E4E (U3CPlayerVanishU3Ed__52_t87A27D2016FAD703FB24E9D3A3A84798FE4285E3* __this, int32_t ___U3CU3E1__state0, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		int32_t L_0 = ___U3CU3E1__state0;
		__this->___U3CU3E1__state_0 = L_0;
		return;
	}
}
// System.Void TrainingSystem/<PlayerVanish>d__52::System.IDisposable.Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerVanishU3Ed__52_System_IDisposable_Dispose_m1BE605696BE71F5806F49A6B753CCEDD92D3B6F3 (U3CPlayerVanishU3Ed__52_t87A27D2016FAD703FB24E9D3A3A84798FE4285E3* __this, const RuntimeMethod* method) 
{
	{
		return;
	}
}
// System.Boolean TrainingSystem/<PlayerVanish>d__52::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CPlayerVanishU3Ed__52_MoveNext_m413DC43D3FC69DFB83FB4C953E1207597F37AE07 (U3CPlayerVanishU3Ed__52_t87A27D2016FAD703FB24E9D3A3A84798FE4285E3* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral248373417C81B394CCB4BDE43EF5B289664ED55E);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral5BBA5B50F9616AEF3B7677D007DDAF8112500D5D);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state_0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		if (!L_1)
		{
			goto IL_0012;
		}
	}
	{
		goto IL_000c;
	}

IL_000c:
	{
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)1)))
		{
			goto IL_0014;
		}
	}
	{
		goto IL_0019;
	}

IL_0012:
	{
		goto IL_001b;
	}

IL_0014:
	{
		goto IL_00bc;
	}

IL_0019:
	{
		return (bool)0;
	}

IL_001b:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// attackButton.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_3 = __this->___U3CU3E4__this_2;
		NullCheck(L_3);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_4 = L_3->___attackButton_10;
		NullCheck(L_4);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_5;
		L_5 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_4, NULL);
		NullCheck(L_5);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_5, (bool)0, NULL);
		// vanishButton.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_6 = __this->___U3CU3E4__this_2;
		NullCheck(L_6);
		Button_t6786514A57F7AFDEE5431112FEA0CAB24F5AE098* L_7 = L_6->___vanishButton_13;
		NullCheck(L_7);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_8;
		L_8 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_7, NULL);
		NullCheck(L_8);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_8, (bool)0, NULL);
		// thiefBorder.gameObject.SetActive(false);
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_9 = __this->___U3CU3E4__this_2;
		NullCheck(L_9);
		Image_tBC1D03F63BF71132E9A5E472B8742F172A011E7E* L_10 = L_9->___thiefBorder_28;
		NullCheck(L_10);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_11;
		L_11 = Component_get_gameObject_m57AEFBB14DB39EC476F740BA000E170355DE691B(L_10, NULL);
		NullCheck(L_11);
		GameObject_SetActive_m638E92E1E75E519E5B24CF150B08CA8E0CDFAB92(L_11, (bool)0, NULL);
		// FindObjectOfType<AudioManager>().Play("ThiefVanish");
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		AudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B* L_12;
		L_12 = Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538(Object_FindObjectOfType_TisAudioManager_t4BE66A4A0E184D85AF74C37BC93BFBEC52953C7B_mCC0D0DA78E4CF17310F610815EF121FAB87E2538_RuntimeMethod_var);
		NullCheck(L_12);
		AudioManager_Play_mB69D5512DD0ECB0B853CD681D2282DC78844DE4F(L_12, _stringLiteral5BBA5B50F9616AEF3B7677D007DDAF8112500D5D, NULL);
		// dialogueWindow.text = thief.unitName + " ???????? ????????!";
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_13 = __this->___U3CU3E4__this_2;
		NullCheck(L_13);
		TMP_Text_tE8D677872D43AD4B2AAF0D6101692A17D0B251A9* L_14 = L_13->___dialogueWindow_35;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_15 = __this->___U3CU3E4__this_2;
		NullCheck(L_15);
		Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* L_16 = L_15->___thief_33;
		NullCheck(L_16);
		String_t* L_17 = L_16->___unitName_4;
		String_t* L_18;
		L_18 = String_Concat_mAF2CE02CC0CB7460753D0A1A91CCF2B1E9804C5D(L_17, _stringLiteral248373417C81B394CCB4BDE43EF5B289664ED55E, NULL);
		NullCheck(L_14);
		VirtualActionInvoker1< String_t* >::Invoke(66 /* System.Void TMPro.TMP_Text::set_text(System.String) */, L_14, L_18);
		// yield return new WaitForSeconds(2f);
		WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3* L_19 = (WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3*)il2cpp_codegen_object_new(WaitForSeconds_tF179DF251655B8DF044952E70A60DF4B358A3DD3_il2cpp_TypeInfo_var);
		NullCheck(L_19);
		WaitForSeconds__ctor_m579F95BADEDBAB4B3A7E302C6EE3995926EF2EFC(L_19, (2.0f), NULL);
		__this->___U3CU3E2__current_1 = L_19;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CU3E2__current_1), (void*)L_19);
		__this->___U3CU3E1__state_0 = 1;
		return (bool)1;
	}

IL_00bc:
	{
		__this->___U3CU3E1__state_0 = (-1);
		// state = BattleState.ENEMYTURN;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_20 = __this->___U3CU3E4__this_2;
		NullCheck(L_20);
		L_20->___state_44 = 5;
		// StartCoroutine(EnemyTurn());
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_21 = __this->___U3CU3E4__this_2;
		TrainingSystem_tADA9BF410AB64174585F46967F5B832F674A64A4* L_22 = __this->___U3CU3E4__this_2;
		NullCheck(L_22);
		RuntimeObject* L_23;
		L_23 = TrainingSystem_EnemyTurn_m6D02235869F13C3D209F3EADBF8E342580314BB6(L_22, NULL);
		NullCheck(L_21);
		Coroutine_t85EA685566A254C23F3FD77AB5BDFFFF8799596B* L_24;
		L_24 = MonoBehaviour_StartCoroutine_m4CAFF732AA28CD3BDC5363B44A863575530EC812(L_21, L_23, NULL);
		// }
		return (bool)0;
	}
}
// System.Object TrainingSystem/<PlayerVanish>d__52::System.Collections.Generic.IEnumerator<System.Object>.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerVanishU3Ed__52_System_Collections_Generic_IEnumeratorU3CSystem_ObjectU3E_get_Current_m9099B8E7411AB3BCFB68905E21EB8C8BB65279D8 (U3CPlayerVanishU3Ed__52_t87A27D2016FAD703FB24E9D3A3A84798FE4285E3* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
// System.Void TrainingSystem/<PlayerVanish>d__52::System.Collections.IEnumerator.Reset()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CPlayerVanishU3Ed__52_System_Collections_IEnumerator_Reset_mF0AD0941D676206FD3C54356A049AB7E8BAE15D7 (U3CPlayerVanishU3Ed__52_t87A27D2016FAD703FB24E9D3A3A84798FE4285E3* __this, const RuntimeMethod* method) 
{
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NullCheck(L_0);
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CPlayerVanishU3Ed__52_System_Collections_IEnumerator_Reset_mF0AD0941D676206FD3C54356A049AB7E8BAE15D7_RuntimeMethod_var)));
	}
}
// System.Object TrainingSystem/<PlayerVanish>d__52::System.Collections.IEnumerator.get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CPlayerVanishU3Ed__52_System_Collections_IEnumerator_get_Current_m9D677436A35F18BF28794C48E969A402D4E225E0 (U3CPlayerVanishU3Ed__52_t87A27D2016FAD703FB24E9D3A3A84798FE4285E3* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___U3CU3E2__current_1;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void Unit::Heal(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Unit_Heal_m476D3657F3522114DF6D7672234E7A6FFFC8941A (Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* __this, int32_t ___amount0, const RuntimeMethod* method) 
{
	bool V_0 = false;
	{
		// currentHP += amount;
		int32_t L_0 = __this->___currentHP_8;
		int32_t L_1 = ___amount0;
		__this->___currentHP_8 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		// if (currentHP > maxHP)
		int32_t L_2 = __this->___currentHP_8;
		int32_t L_3 = __this->___maxHP_7;
		V_0 = (bool)((((int32_t)L_2) > ((int32_t)L_3))? 1 : 0);
		bool L_4 = V_0;
		if (!L_4)
		{
			goto IL_002d;
		}
	}
	{
		// currentHP = maxHP;
		int32_t L_5 = __this->___maxHP_7;
		__this->___currentHP_8 = L_5;
	}

IL_002d:
	{
		// }
		return;
	}
}
// System.Boolean Unit::TakeDamage(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Unit_TakeDamage_m99EFCF84AB7D844ED68771518824EDF85F984615 (Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* __this, int32_t ___dmg0, const RuntimeMethod* method) 
{
	bool V_0 = false;
	bool V_1 = false;
	{
		// currentHP -= dmg;
		int32_t L_0 = __this->___currentHP_8;
		int32_t L_1 = ___dmg0;
		__this->___currentHP_8 = ((int32_t)il2cpp_codegen_subtract(L_0, L_1));
		// if (currentHP <= 0)
		int32_t L_2 = __this->___currentHP_8;
		V_0 = (bool)((((int32_t)((((int32_t)L_2) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_3 = V_0;
		if (!L_3)
		{
			goto IL_0023;
		}
	}
	{
		// return true;
		V_1 = (bool)1;
		goto IL_0027;
	}

IL_0023:
	{
		// return false;
		V_1 = (bool)0;
		goto IL_0027;
	}

IL_0027:
	{
		// }
		bool L_4 = V_1;
		return L_4;
	}
}
// System.Boolean Unit::WarriorDamage(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Unit_WarriorDamage_m7C6F78B508EBDD027A57B31F26E25628863CDE99 (Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* __this, int32_t ___dmg0, const RuntimeMethod* method) 
{
	bool V_0 = false;
	bool V_1 = false;
	{
		// currentHP -= dmg/2;
		int32_t L_0 = __this->___currentHP_8;
		int32_t L_1 = ___dmg0;
		__this->___currentHP_8 = ((int32_t)il2cpp_codegen_subtract(L_0, ((int32_t)(L_1/2))));
		// if (currentHP <= 0)
		int32_t L_2 = __this->___currentHP_8;
		V_0 = (bool)((((int32_t)((((int32_t)L_2) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_3 = V_0;
		if (!L_3)
		{
			goto IL_0025;
		}
	}
	{
		// return true;
		V_1 = (bool)1;
		goto IL_0029;
	}

IL_0025:
	{
		// return false;
		V_1 = (bool)0;
		goto IL_0029;
	}

IL_0029:
	{
		// }
		bool L_4 = V_1;
		return L_4;
	}
}
// System.Boolean Unit::PoisonDamage(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Unit_PoisonDamage_mDD8E0A20D9FC3DA22AC6F3D8D4650E0D45722B36 (Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* __this, int32_t ___dmg0, const RuntimeMethod* method) 
{
	bool V_0 = false;
	bool V_1 = false;
	{
		// currentHP -= dmg++;
		int32_t L_0 = __this->___currentHP_8;
		int32_t L_1 = ___dmg0;
		int32_t L_2 = L_1;
		___dmg0 = ((int32_t)il2cpp_codegen_add(L_2, 1));
		__this->___currentHP_8 = ((int32_t)il2cpp_codegen_subtract(L_0, L_2));
		// if (currentHP <= 0)
		int32_t L_3 = __this->___currentHP_8;
		V_0 = (bool)((((int32_t)((((int32_t)L_3) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_4 = V_0;
		if (!L_4)
		{
			goto IL_0028;
		}
	}
	{
		// return true;
		V_1 = (bool)1;
		goto IL_002c;
	}

IL_0028:
	{
		// return false;
		V_1 = (bool)0;
		goto IL_002c;
	}

IL_002c:
	{
		// }
		bool L_5 = V_1;
		return L_5;
	}
}
// System.Boolean Unit::RageGruntDamage(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Unit_RageGruntDamage_mD7D9393F92CF459B0D4D88CDC10BE93F495BB63C (Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* __this, int32_t ___dmg0, const RuntimeMethod* method) 
{
	bool V_0 = false;
	bool V_1 = false;
	{
		// currentHP -= dmg*2;
		int32_t L_0 = __this->___currentHP_8;
		int32_t L_1 = ___dmg0;
		__this->___currentHP_8 = ((int32_t)il2cpp_codegen_subtract(L_0, ((int32_t)il2cpp_codegen_multiply(L_1, 2))));
		// if (currentHP <= 0)
		int32_t L_2 = __this->___currentHP_8;
		V_0 = (bool)((((int32_t)((((int32_t)L_2) > ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_3 = V_0;
		if (!L_3)
		{
			goto IL_0025;
		}
	}
	{
		// return true;
		V_1 = (bool)1;
		goto IL_0029;
	}

IL_0025:
	{
		// return false;
		V_1 = (bool)0;
		goto IL_0029;
	}

IL_0029:
	{
		// }
		bool L_4 = V_1;
		return L_4;
	}
}
// System.Void Unit::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Unit__ctor_m431B8E6991113DC517AFAEF468B91A16BFAFF172 (Unit_tCADA6AEDF9CE70F5C82D173F931BABAFC17AA867* __this, const RuntimeMethod* method) 
{
	{
		MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Queue_1_get_Count_m1768ADA9855B7CDA14C9C42E098A287F1A39C3A2_gshared_inline (Queue_1_tE9EF546915795972C3BFD68FBB8FA859D3BAF3B5* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = (int32_t)__this->____size_3;
		return L_0;
	}
}
