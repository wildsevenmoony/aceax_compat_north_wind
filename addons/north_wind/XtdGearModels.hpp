class XtdGearModels {
    class CfgWeapons {
        class aceax_family_north_wind_combat_helmet_headgear {
            label = "Combat Helmet";
            author = "Moony";
            options[] = {"variant"};
        class variant {
            label = "Variant";
            alwaysSelectable = 1;
            values[] = {"BASIC", "FULL"};
            class BASIC { label = "Basic"; };
            class FULL { label = "Full"; };
        };
        };
        class aceax_family_north_wind_combat_uniform_uniform {
            label = "Combat Uniform";
            author = "Moony";
            options[] = {"type", "variant"};
        class type {
            label = "Type";
            alwaysSelectable = 1;
            values[] = {"VER_1", "VER_2", "VER_3"};
            class VER_1 { label = "Ver. 1"; };
            class VER_2 { label = "Ver. 2"; };
            class VER_3 { label = "Ver. 3"; };
        };
        class variant {
            label = "Variant";
            alwaysSelectable = 1;
            values[] = {"STANDARD", "ROLLED_UP"};
            class STANDARD { label = "Standard"; };
            class ROLLED_UP { label = "Rolled-up"; };
        };
        };
        class aceax_family_north_wind_diver_uniform_uniform {
            label = "Diver Uniform";
            author = "Moony";
            options[] = {"camo"};
        class camo {
            label = "Camo";
            alwaysSelectable = 1;
            values[] = {"M_98", "TREJORD"};
            class M_98 { label = "M/98"; };
            class TREJORD { label = "Trejord"; };
        };
        };
        class aceax_family_north_wind_uniform_uniform {
            label = "Uniform";
            author = "Moony";
            options[] = {"camo", "variant"};
        class camo {
            label = "Camo";
            alwaysSelectable = 1;
            values[] = {"M_98", "TREJORD"};
            class M_98 { label = "M/98"; };
            class TREJORD { label = "Trejord"; };
        };
        class variant {
            label = "Variant";
            alwaysSelectable = 1;
            values[] = {"STANDARD", "GLOVES", "GLOVES_KNEE_PAD", "GLOVES_ROLLED_UP", "GLO_RO_UP_KN_PD", "ROLLED_UP"};
            class STANDARD { label = "Standard"; };
            class GLOVES { label = "Gloves"; };
            class GLOVES_KNEE_PAD { label = "Gloves/Knee Pad"; };
            class GLOVES_ROLLED_UP { label = "Gloves/Rolled-up"; };
            class GLO_RO_UP_KN_PD { label = "Glo./Ro.-up/Kn. Pd"; };
            class ROLLED_UP { label = "Rolled-up"; };
        };
        };
        class aceax_family_north_wind_vest_vest {
            label = "Vest";
            author = "Moony";
            options[] = {"camo", "variant"};
        class camo {
            label = "Camo";
            alwaysSelectable = 1;
            values[] = {"M_98", "COYOTE", "TREJORD"};
            class M_98 { label = "M/98"; };
            class COYOTE { label = "Coyote"; };
            class TREJORD { label = "Trejord"; };
        };
        class variant {
            label = "Variant";
            alwaysSelectable = 1;
            values[] = {"STANDARD", "DIVER", "RIFLEMAN", "SAILOR", "SCOUT", "SUPPORT", "TEAM_LEADER"};
            class STANDARD { label = "Standard"; };
            class DIVER { label = "Diver"; };
            class RIFLEMAN { label = "Rifleman"; };
            class SAILOR { label = "Sailor"; };
            class SCOUT { label = "Scout"; };
            class SUPPORT { label = "Support"; };
            class TEAM_LEADER { label = "Team Leader"; };
        };
        };
    };
};
